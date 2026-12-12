#include "menu.hpp"
#include <iostream>
#include <stdexcept>
#include <string_view>
#include <set>
using namespace leonida;

#define CHECK(x) do { if (!(x)) { std::cerr << "Line " << __LINE__ << " failed  " #x "\n"; return 1; } } while(0)

int main() {
    Menu m;
    std::size_t total = 0, bases = 0;
    std::set<std::string_view> keys;
    for (int id=0; id<page_count; ++id) {
        const auto& p = page(id);
        CHECK(p.first == total);
        for (std::size_t i=0; i<p.count; ++i) {
            const auto& r = p.at(i);
            CHECK(*r.label);
            if (r.evidence == Evidence::Table) ++bases;
            if (*r.key) { keys.insert(r.key); CHECK(r.slot > 0); }
            if (r.kind == Kind::Submenu) CHECK(r.target > 0 && r.target < page_count);
            if (r.kind == Kind::List) {
                for(int v=0; v<=r.high; ++v) CHECK(!r.option(v).empty());
            }
            if (r.kind == Kind::Slider) CHECK(r.step > 0 && r.low <= r.high);
            if (r.slot) CHECK(!m.format(r).empty());
            ++total;
        }
    }
    CHECK(total == 1463 && bases == 1077 && keys.size() == 249);
    CHECK(page(0).count == 20 && page(3).count == 68);
    CHECK(page(0).at(0).icon == 0x030615b8u);
    CHECK(m.select(0) && m.current() == 49);
    CHECK(!m.value(page(49).at(0)));
    CHECK(m.select(0) && m.value(page(49).at(0)) == 1);
    CHECK(m.back() && m.current() == 0 && !m.back());
    CHECK(m.select(18) && m.current() == 52);
    CHECK(m.select(5) && m.current() == 224);
    CHECK(!m.select(3)); // action identifier, deliberately not executed
    CHECK(m.format(page(4).at(5)) == "0.25");
    const auto& list = page(4).at(8);
    m.set(list,0);
    m.adjust(list,-1);
    CHECK(m.format(list) == "Ultra");
    CHECK(m.apply(R"({"selfFirstPerson":true,"viewCameraFOV":200,"radioVolume":10})") == 5);
    CHECK(m.value(page(192).at(12)) == 1);
    CHECK(m.value(page(96).at(0)) == 120);
    CHECK(m.value(page(202).at(1)) == 10);
    CHECK(m.value(page(204).at(6)) == 10);
    CHECK(page(3).at(67).argument == 67);
    CHECK(m.format(page(45).at(0)) == "1.00");
    CHECK(page(45).at(6).low == -10);
    m.open(54);
    CHECK(m.select(1) && m.current() == 55 && m.title() == "Header background");
    CHECK(m.visible().size() == 11);
    CHECK(m.select(8) && m.current() == 56);
    CHECK(m.back() && m.title() == "Header background");
    CHECK(m.back() && m.title() == "Colors");
    CHECK(m.select(3) && m.title() == "Link" && m.visible().size() == 7);
    m.language.load(R"({"Ultra":"Highest"})");
    CHECK(m.format(list) == "Highest");
    CHECK(color_controls(7).size() == 11 && color_controls(0).size() == 7);
    CHECK(rgb_text(0xffa9003b) == "#A9003B");
    CHECK(text_hash("hello") == 0x4f9f2cabu);
    try { (void)page(255); return 1; } catch(const std::out_of_range&) {}
    try { (void)page(0).at(20); return 1; } catch(const std::out_of_range&) {}
    return 0;
}
