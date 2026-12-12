#include "menu.hpp"
#include "config.hpp"

#include <algorithm>
#include <charconv>
#include <cstring>
#include <iomanip>
#include <iterator>
#include <map>
#include <sstream>
#include <stdexcept>

namespace leonida {
namespace {
#include "menu_data.inc"
static_assert(std::size(pages) == page_count);
int ceiling(const Row& r) { return r.kind == Kind::Toggle ? 1 : r.high; }
}

std::string_view Row::option(int i) const {
    if (kind != Kind::List || i < 0 || i > high)
        throw std::out_of_range("choice index");
    auto s = choices;
    while (i-- > 0) s += std::strlen(s) + 1;
    return s;
}

const Page& page(int id) {
    if (id < 0 || id >= page_count) throw std::out_of_range("page ID");
    return pages[id];
}

const Row& Page::at(std::size_t i) const {
    if (i >= count || first >= std::size(rows) || i >= std::size(rows)-first)
        throw std::out_of_range("row index");
    return rows[first+i];
}

std::string_view kind_name(Kind k) {
    constexpr const char* names[] = {"action","submenu","toggle","slider","list","info","divider"};
    return names[static_cast<int>(k)];
}

std::string rgb_text(std::uint32_t value) {
    const char* digits = "0123456789ABCDEF";
    std::string s = "#";
    for (int bit=20; bit>=0; bit-=4) s += digits[(value >> bit) & 15];
    return s;
}

std::uint32_t text_hash(std::string_view key) {
    std::uint32_t h = 2166136261u;
    for (unsigned char c : key) {
        if (!c) break;
        h = (h ^ c) * 16777619u;
    }
    return h;
}

std::vector<int> color_controls(int flags) {
    std::vector<int> ids{0};
    if (flags & 1) ids.push_back(1);
    ids.insert(ids.end(),{2,3,4});
    if (flags & 2) ids.push_back(5);
    if (flags & 4) ids.push_back(6);
    if (flags & 1) ids.push_back(7);
    ids.insert(ids.end(),{8,9,10});
    return ids;
}

Menu::Menu() : values_(state_count+1) {
    for (const auto& r : rows)
        if (r.slot) set(r,r.initial_known ? r.initial : 0);
}

void Menu::open(int id) {
    (void)page(id);
    if (id != current()) {
        history_.push_back(view_);
        view_ = {id,nullptr,0};
    }
}

bool Menu::back() {
    if (history_.empty()) return false;
    view_ = history_.back();
    history_.pop_back();
    return true;
}

std::string Menu::title() const {
    const Page& p = page(current());
    if (p.title_kind != Title::Context)
        return language.translate(p.title);
    if (view_.parent) return language.translate(view_.parent->label);
    return "[context-dependent title]";
}

std::vector<int> Menu::visible() const {
    if (current() == 55 && view_.parent && view_.parent_index < std::size(color_flags))
        return color_controls(color_flags[view_.parent_index]);
    std::vector<int> out;
    for (std::size_t i=0; i<page(current()).count; ++i)
        out.push_back(static_cast<int>(i));
    return out;
}

int Menu::value(const Row& r) const {
    if (!r.slot) throw std::invalid_argument("row has no local value");
    // Shared XML action lists have different lengths. Bound the displayed
    // index for the specific menu being read.
    return std::clamp(values_.at(r.slot), r.low, ceiling(r));
}

void Menu::set(const Row& r, int n) {
    if (!r.slot) throw std::invalid_argument("row has no local value");
    values_.at(r.slot) = std::clamp(n, r.low, ceiling(r));
}

void Menu::adjust(const Row& r, int direction) {
    if (!direction || !r.slot) return;
    int old = value(r);
    if (r.kind == Kind::Toggle) { set(r, !old); return; }
    // Inferred navigation rules for this offline reconstruction.
    const int delta = std::max(r.step,1);
    if (r.kind == Kind::List && old == (direction > 0 ? r.high : r.low))
        set(r, direction > 0 ? r.low : r.high);
    else
        set(r, old + (direction > 0 ? delta : -delta));
}

bool Menu::select(std::size_t index) {
    const Row& r = page(current()).at(index);
    if (r.kind == Kind::Submenu) {
        history_.push_back(view_);
        view_ = {r.target,&r,index};
        return true;
    }
    if (r.kind == Kind::Toggle) { adjust(r,1); return true; }
    return false;
}

std::string Menu::format(const Row& r) const {
    switch (r.kind) {
    case Kind::Toggle: return language.translate(value(r) ? "On" : "Off");
    case Kind::List: return language.translate(r.option(value(r)));
    case Kind::Slider: {
        if (!r.decimals) return std::to_string(value(r));
        std::ostringstream out;
        out << std::fixed << std::setprecision(r.decimals)
            << value(r) / (r.decimals == 2 ? 100.0 : 10.0);
        return out.str();
    }
    case Kind::Submenu: return "-> " + std::to_string(r.target);
    case Kind::Info: return language.translate(r.info);
    default: return {};
    }
}

std::size_t Menu::apply(std::string_view text) {
    // The parser preserves raw JSON for unknown fields. Interpret the simple
    // integer and Boolean forms locally and leave unsupported fields alone.
    std::map<std::uint32_t,int> parsed;
    for (const auto& field : cj_parse(text)) {
        std::string_view raw = field.raw_value;
        int n = 0;
        if (raw == "true") n = 1;
        else if (raw != "false") {
            const auto result = std::from_chars(raw.data(), raw.data()+raw.size(),n);
            if (result.ec != std::errc() || result.ptr != raw.data()+raw.size()) continue;
        }
        parsed[text_hash(field.name)] = n;
    }
    std::size_t count = 0;
    for (const auto& r : rows) {
        if (!*r.key) continue;
        const auto it = parsed.find(text_hash(r.key));
        if (it == parsed.end()) continue;
        set(r,it->second);
        ++count;
    }
    return count;
}
} // namespace leonida
