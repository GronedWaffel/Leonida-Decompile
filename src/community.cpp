// Recovered from the ELF's cx_* functions, CX_K and selected sx_* helpers.
// A single bounded input replaces the shared cx_scan_t buffer. The globals
// cx_op.h and cx_op.it are represented by a typed record and vector.
#include "community.hpp"
#include "places.hpp"

#include <algorithm>
#include <cerrno>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <stdexcept>

namespace leonida {
namespace {
using View = std::string_view;
struct KindSpec {
    const char *folder, *root, *entry, *title;
    std::size_t limit;
};

const KindSpec& spec(CommunityKind kind) {
    static constexpr KindSpec kinds[] = {
        {"outfits", "Outfit", "Item", "Outfit", 255},
        {"garage", "Vehicle", "Part", "Car", 250},
        {"favorites", "Favorites", "Model", "Favorites", 255}
    };
    unsigned index = static_cast<unsigned>(kind) - 1;
    if (index >= 3) throw std::invalid_argument("Unsupported community kind");
    return kinds[index];
}

bool alnum(unsigned char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
}

int compare(View a, View b) {
    auto lower = [](unsigned char c) { return c >= 'A' && c <= 'Z' ? c + 32 : int(c); };
    for (std::size_t i = 0; i < std::min(a.size(), b.size()); ++i)
        if (int diff = lower(a[i]) - lower(b[i])) return diff;
    return a.size() == b.size() ? 0 : a.size() > b.size() ? lower(a[b.size()]) : -lower(b[a.size()]);
}

std::string escape(View text) {
    std::string out;
    for (unsigned char c : tx_name(text)) {
        switch (c) {
        case '"': out += "&quot;"; break;
        case '&': out += "&amp;"; break;
        case '<': out += "&lt;"; break;
        case '>': out += "&gt;"; break;
        default: out += static_cast<char>(c);
        }
    }
    return out;
}

std::string hex64(std::uint64_t n) {
    char buf[19];
    std::snprintf(buf, sizeof(buf), "0x%016llX", static_cast<unsigned long long>(n));
    return buf;
}
std::string hex32(std::uint32_t n) {
    char buf[11];
    std::snprintf(buf, sizeof(buf), "0x%08X", static_cast<unsigned>(n));
    return buf;
}
} // namespace

int cx_attr(View xml, std::size_t& cursor, View& key, std::string& value, bool& self_closing) {
    std::size_t p = cursor;
    auto skip = [&](View allowed) {
        while (p < xml.size() && allowed.find(xml[p]) != View::npos) ++p;
    };
    skip(" \t\r\n");
    if (p >= xml.size()) return -1;
    if (xml[p] == '>' || xml.substr(p, 2) == "/>") {
        self_closing = xml[p] == '/';
        cursor = p + (self_closing ? 2 : 1);
        return 0;
    }
    auto start = p;
    while (p < xml.size() && (alnum(xml[p]) || xml[p] == '-' || xml[p] == ':' || xml[p] == '_')) ++p;
    key = xml.substr(start, p - start);
    skip(" \t");
    if (key.empty() || p >= xml.size() || xml[p++] != '=') return -1;
    skip(" \t");
    if (p >= xml.size() || (xml[p] != '"' && xml[p] != '\'')) return -1;
    auto quote = xml[p++];
    auto end = xml.find(quote, p);
    if (end == View::npos) return -1;
    value = tx_unesc(xml.substr(p, end - p));
    cursor = end + 1;
    return 1;
}

bool cx_num(View text, std::uint64_t& value, std::uint64_t maximum) {
    auto start = text.find_first_not_of(' ');
    if (start == View::npos || text[start] < '0' || text[start] > '9') return false;
    std::string s(text.substr(start));
    int base = s[0] == '0' && (s[1] == 'x' || s[1] == 'X') ? 16 : 10;
    char* end = nullptr;
    errno = 0;
    auto n = std::strtoull(s.c_str(), &end, base);
    while (*end == ' ') ++end;
    if (errno || *end || n > maximum) return false;
    value = n;
    return true;
}

bool sx_bool(View s, std::uint8_t& flags, std::uint8_t mask, bool invert) {
    bool yes = s == "1" || compare(s, "true") == 0;
    if (!yes && s != "0" && compare(s, "false") != 0) return false;
    if (yes == invert) flags &= static_cast<std::uint8_t>(~mask);
    else flags |= mask;
    return true;
}

bool sx_flt(View text, float& value) {
    if (text.empty() || text.find_first_of("xX") != View::npos) return false;
    std::string s(text);
    char* end = nullptr;
    errno = 0;
    float n = std::strtof(s.c_str(), &end);
    while (*end == ' ') ++end;
    // The native check accepts a nonempty all-space field as zero.
    if (errno || *end || !(std::fabs(n) <= 3.4e38f)) return false;
    value = n;
    return true;
}

std::string sx_hname(View s) {
    std::string out;
    for (unsigned char c : s.substr(0, 23)) {
        if (!c) break;
        out += alnum(c) || c == '_' || c == '.' || c == '-' ? static_cast<char>(c) : '_';
    }
    return out;
}

int cx_cmp(const CommunityFile& a, const CommunityFile& b) {
    int result = compare(a.name, b.name);
    return result ? result : compare(a.author, b.author);
}

CommunityFile cx_parse(View xml, CommunityKind kind) {
    const auto& k = spec(kind);
    if (xml.size() > 65536) throw std::invalid_argument("over 64 KB");
    CommunityFile file;
    file.kind = kind;
    bool inside = false;
    const std::string closer = std::string("</") + k.root + ">";
    auto finish = [&]() {
        if (kind != CommunityKind::favorites && !file.model) throw std::invalid_argument("no model");
        return file;
    };
    std::size_t p = 0;
    while ((p = xml.find('<', p)) != View::npos) {
        if (xml.substr(p, 4) == "<!--") {
            auto end = xml.find("-->", p + 4);
            if (end == View::npos) throw std::invalid_argument("a comment is not closed");
            p = end + 3;
            continue;
        }
        if (inside && xml.substr(p, closer.size()) == closer) return finish();
        View tag = inside ? k.entry : k.root;
        ++p;
        auto next = p + tag.size();
        if (next >= xml.size() || xml.substr(p, tag.size()) != tag
            || View(" \r\n\t/>").find(xml[next]) == View::npos) continue;
        p = next;
        CommunityItem item;
        bool closed = false;
        View key;
        std::string val;
        int status;
        while ((status = cx_attr(xml, p, key, val, closed)) > 0) {
            auto num = [&](std::uint64_t max, const char* reason) {
                std::uint64_t n;
                if (!cx_num(val, n, max)) throw std::invalid_argument(reason);
                return n;
            };
            if (!inside) {
                if (key == "name") file.name = tx_name(val);
                else if (key == "author") file.author = tx_name(val);
                else if (key == "model" && kind != CommunityKind::favorites)
                    file.model = num(UINT64_MAX, "bad model");
                else if (key == "base" && kind == CommunityKind::outfit)
                    file.base = static_cast<std::uint32_t>(num(UINT32_MAX, "bad base"));
                else if (key == "neon" && kind == CommunityKind::garage)
                    file.neon = static_cast<std::uint8_t>(num(UINT8_MAX, "bad neon"));
            } else if (key == "hash") {
                item.hash = num(kind == CommunityKind::favorites ? UINT64_MAX : UINT32_MAX, "bad hash");
            } else if (key == "variant" && kind == CommunityKind::outfit) {
                item.variant = static_cast<std::uint32_t>(num(UINT32_MAX, "bad variant"));
            }
        }
        if (!inside) {
            if (status < 0) throw std::invalid_argument("the root element is not understood");
            if (closed) return finish();
            inside = true;
        } else {
            if (status < 0 || !closed || !item.hash)
                throw std::invalid_argument("an entry is not understood (hash, \"/>\")");
            if (file.items.size() >= k.limit) throw std::invalid_argument("too many entries");
            file.items.push_back(item);
        }
    }
    if (inside) throw std::invalid_argument("the root element is not closed");
    throw std::invalid_argument(std::string("no <") + k.root + ">");
}

std::string cx_text(const CommunityFile& file) {
    const auto& k = spec(file.kind);
    std::string xml = "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<!-- Leonida ";
    xml += std::string(k.title) + " (XML_COMMUNITY.md). Share it: copy this file into /data/leonida/xml/"
        + k.folder + "/ -->\n<" + k.root + " version=\"1\" name=\"" + escape(file.name)
        + "\" author=\"" + escape(file.author) + "\"";
    if (file.kind != CommunityKind::favorites) xml += " model=\"" + hex64(file.model) + "\"";
    if (file.kind == CommunityKind::outfit && file.base) xml += " base=\"" + hex32(file.base) + "\"";
    if (file.kind == CommunityKind::garage && file.neon)
        xml += " neon=\"" + std::to_string(file.neon) + "\"";
    xml += ">\n";
    // cx_text has its own 256-slot storage bound, independent of scan limits.
    for (std::size_t i = 0; i < file.items.size() && i < 256; ++i) {
        auto item = file.items[i];
        xml += std::string("  <") + k.entry + " hash=\"";
        xml += file.kind == CommunityKind::favorites ? hex64(item.hash) : hex32(static_cast<std::uint32_t>(item.hash));
        if (file.kind == CommunityKind::outfit) xml += "\" variant=\"" + hex32(item.variant);
        xml += "\"/>\n";
    }
    return xml + "</" + k.root + ">\n";
}

} // namespace leonida
