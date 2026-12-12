#include "places.hpp"

#include <iostream>
#include <stdexcept>

#define CHECK(expr) do { if (!(expr)) { std::cerr << "Failed at line " << __LINE__ << ": " #expr "\n"; return 1; } } while (false)

int main() {
    using namespace leonida;
    CHECK(tx_unesc("&lt;&amp;&gt;&apos;&quot;") == "<&>'\"");
    CHECK(tx_unesc("&#65;&#X20ac;&#x1F600;&#9;") == "A\xe2\x82\xac\xf0\x9f\x98\x80 ");
    CHECK(tx_unesc("&#0;&#x110000;&what;") == "&#0;&#x110000;&what;");
    CHECK(tx_unesc(std::string(333, 'x')).size() == 255);
    CHECK(tx_name("a\tb\x7f\n") == "a b  ");
    CHECK(tx_name("\x80\xe2\x82") == "?");
    CHECK(tx_name(tx_unesc("&#xD800;")) == "?");
    CHECK(tx_name(std::string(30, 'a') + "\xc2\xa3") == std::string(30, 'a'));
    CHECK(tx_fpart("  A  B/?!\xc3\xa9__x   ", "") == "A B___x");
    CHECK(tx_fpart("  ", "unknown") == "unknown");
    CHECK(tx_fpart(std::string(62, 'x'), "").size() == 40);

    std::string xml = "<Teleports>\n<!-- <Location/> -->\n<Locations/>\n"
        "<Location x='-12000' y = '12000' z='-200' name='A &amp; B' author='J' a:b='yes'/>\n"
        "<Location x='0' z='1'/>\n<Location x='nan' y='0' z='1'/>\n"
        "<Location x='1' y='2' z='3000' heading='361'>ignored</Location>\n</Teleports>";
    auto r = tx_parse(xml);
    CHECK(r.total == 2 && r.places.size() == 2 && r.bad == 2 && r.first_bad_line == 5);
    CHECK(r.closing_offset == xml.find("</Teleports>"));
    CHECK(r.spans.size() == 2 && xml.substr(r.spans[1].end - 11, 11) == "</Location>");
    CHECK(r.places[0].x == -12000 && r.places[0].heading == 1.0e9f);
    CHECK(std::string(r.places[0].name) == "A & B" && std::string(r.places[0].author) == "J");
    CHECK(std::string(r.places[1].name) == "Location 2" && r.places[1].heading == 361);
    auto capped = tx_parse(xml, 1);
    CHECK(capped.total == 2 && capped.bad == 2 && capped.spans.size() == 1);
    CHECK(tx_parse("<Location x='0' y='0' z='0'/>", 0).total == 1);
    CHECK(tx_parse("<Location x='0' y='0' z='0' heading='100001'/>").bad == 1);
    CHECK(tx_parse("<Location x='0' y='0' z='-201'/>").bad == 1);
    CHECK(tx_parse("<Location x='0' y='0' z='0'>").bad == 1);
    CHECK(tx_parse("<Location x=0 y='0' z='0'/>").bad == 1);
    CHECK(tx_parse("<Location x='0' y='0' z='0'").bad == 1);
    CHECK(tx_parse("<Location x='0' y='0' z='0' x='-1'/>").places.at(0).x == -1);

    auto saved = tx_new(r.places[0]);
    CHECK(saved.filename == "A _ B_by_J.xml");
    CHECK(saved.contents->find("name=\"A &amp; B\" author=\"J\" x=\"-12000.00\" y=\"12000.00\" z=\"-200.00\"/>") != std::string::npos);
    CHECK(tx_parse(*saved.contents).total == 1);
    CHECK(tx_new(r.places[0], {saved}).filename == "A _ B_by_J (2).xml");
    Place blank;
    blank.heading = -360;
    auto first = tx_new(blank);
    CHECK(first.filename == "Location 1_by_unknown.xml");
    CHECK(first.contents->find("heading=\"-360.0\"") != std::string::npos);
    Place other;
    CHECK(tx_new(other, {first}).filename == "Location 2_by_unknown.xml");
    auto scan = tx_scan({first, {"a.XML", xml}, {".hidden.xml", xml}, {"b.xml", std::nullopt},
                         {"c.xml", std::string(65537, ' ')}, {"d.xml", ""}});
    CHECK(scan.total == 3 && scan.bad_files == 4 && scan.places.size() == 3);
    CHECK(scan.first_error == "a.XML: a <Location> not understood");
    CHECK(std::string(scan.places.front().name) == "A & B");
    blank.heading = 10;
    CHECK(tx_scan({first}, 0, &blank).duplicate);
    blank.z = 3001;
    try { tx_new(blank); return 1; } catch (const std::invalid_argument&) {}
    return 0;
}
