#include "community.hpp"

#include <iostream>
#include <stdexcept>

#define CHECK(expr) do { if (!(expr)) { std::cerr << "Failed at line " << __LINE__ << ": " #expr "\n"; return 1; } } while (false)

int main() {
    using namespace leonida;
    using Kind = CommunityKind;
    std::uint64_t n = 0;
    CHECK(cx_num(" 0012 ", n, 12) && n == 12);
    CHECK(!cx_num("-1", n, 12) && !cx_num("13", n, 12) && n == 12);
    CHECK(cx_num("0XFFFFFFFFFFFFFFFF", n, UINT64_MAX) && n == UINT64_MAX);
    CHECK(!cx_num("18446744073709551616", n, UINT64_MAX));
    CHECK(!cx_num("0x", n, UINT64_MAX));
    std::uint8_t flags = 1;
    CHECK(sx_bool("True", flags, 4, false) && flags == 5);
    CHECK(sx_bool("1", flags, 4, true) && flags == 1);
    CHECK(sx_bool("FALSE", flags, 2, true) && flags == 3);
    CHECK(!sx_bool(" 0", flags, 2, false) && flags == 3);
    float x = 0;
    CHECK(sx_flt(" -2.5e1 ", x) && x == -25);
    CHECK(!sx_flt("0x2", x) && !sx_flt("nan", x) && !sx_flt("inf", x) && x == -25);
    CHECK(sx_flt(" ", x) && x == 0 && !sx_flt("", x));
    CHECK(sx_hname("D E-.?") == "D_E-._" && sx_hname(std::string(24, 'a')).size() == 23);

    std::size_t pos = 0;
    std::string_view attr = "\n q:a-2_ = '&gt;' />";
    std::string_view key;
    std::string value;
    bool closed = false;
    CHECK(cx_attr(attr, pos, key, value, closed) == 1 && key == "q:a-2_" && value == ">");
    CHECK(cx_attr(attr, pos, key, value, closed) == 0 && closed && pos == attr.size());
    pos = 0;
    CHECK(cx_attr("key=2", pos, key, value, closed) == -1 && pos == 0);

    auto f = cx_parse("<!-- <Outfit/> --><Outfit model='0xFFFF' name='A&amp;B' author='X' base='9'>"
                      "<Item hash='0023' variant='0xA'/><Items/><Item hash='4'/></Outfit>", Kind::outfit);
    CHECK(f.name == "A&B" && f.author == "X" && f.items.size() == 2);
    CHECK(f.items[0].hash == 23 && f.items[0].variant == 10 && f.items[1].variant == 0);
    auto xml = cx_text(f);
    CHECK(xml.find("model=\"0x000000000000FFFF\" base=\"0x00000009\"") != std::string::npos);
    CHECK(xml.find("  <Item hash=\"0x00000017\" variant=\"0x0000000A\"/>\n") != std::string::npos);
    CHECK(cx_text(cx_parse(xml, Kind::outfit)) == xml);
    auto g = cx_parse("<Vehicle model='8' neon='255'><Part hash='1'/></Vehicle>", Kind::garage);
    CHECK(g.neon == 255 && cx_text(g).find("<!-- Leonida Car ") != std::string::npos);
    CHECK(cx_parse(cx_text(g), Kind::garage).items.at(0).hash == 1);
    auto fav = cx_parse("<Favorites><Model hash='0xFFFFFFFFFFFFFFFF'/></Favorites>", Kind::favorites);
    CHECK(cx_parse(cx_text(fav), Kind::favorites).items.at(0).hash == UINT64_MAX);
    CHECK(cx_parse("<Favorites/>", Kind::favorites).items.empty());
    g.name = "a&b"; g.author = "x";
    CHECK(cx_cmp(f, g) == 0);

    auto fails = [](std::string_view input, Kind kind, std::string_view reason) {
        try { cx_parse(input, kind); } catch (const std::invalid_argument& e) { return reason == e.what(); }
        return false;
    };
    CHECK(fails("<Outfit/>", Kind::outfit, "no model"));
    CHECK(fails("<Vehicle model='1' neon='256'/>", Kind::garage, "bad neon"));
    CHECK(fails("<Favorites>", Kind::favorites, "the root element is not closed"));
    CHECK(fails("<Outfit model='1'><Item hash='4294967296'/></Outfit>", Kind::outfit, "bad hash"));
    CHECK(fails("<!--", Kind::favorites, "a comment is not closed"));
    CHECK(fails(std::string(65537, ' '), Kind::garage, "over 64 KB"));
    g.items.resize(251, {1, 0});
    CHECK(fails(cx_text(g), Kind::garage, "too many entries"));
    return 0;
}
