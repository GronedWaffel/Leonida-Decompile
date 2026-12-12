#include "config.hpp"

#include <algorithm>
#include <iostream>
#include <stdexcept>

namespace {

void check(bool ok, const char* message) {
    if (!ok) throw std::runtime_error(message);
}

void rejects(std::string_view text, std::size_t line = 0, std::size_t column = 0) {
    try {
        leonida::cj_parse(text);
    } catch (const leonida::ConfigError& error) {
        if (line) check(error.line == line && error.column == column, "Wrong byte position");
        return;
    }
    throw std::runtime_error("Accepted malformed configuration");
}

} // namespace

int main() try {
    using leonida::cj_parse;
    check(cj_parse("").empty() && cj_parse("\xef\xbb\xbf \r\t\n").empty(), "Empty file");
    check(cj_parse(" { \t } \n").empty(), "Empty object");
    auto entries = cj_parse("\xef\xbb\xbf" R"({
        "z" : [ true, {"k" : [null , false]}, [], {} ],
        "\u0061" : -0005.010E+02,
        "a": "line\n\"quoted\""
    })");
    check(entries.size() == 3, "Entry count");
    check(entries[0].raw_value == R"([ true, {"k" : [null , false]}, [], {} ])", "Nested slice");
    check(entries[1].name == "a" && entries[1].raw_key == R"("\u0061")", "Escaped key");
    check(entries[1].raw_value == "-0005.010E+02", "Number spelling");
    check(entries[2].raw_value == R"("line\n\"quoted\"")", "Raw quoted value");
    std::sort(entries.begin(), entries.end(), leonida::cj_by_name);
    check(entries[0].ordinal == 2 && entries[1].ordinal == 1 && entries[2].ordinal == 0,
          "Duplicate tie break");
    entries = cj_parse(R"({"\u0105\u20ac\ud83d\ude00\b\f\r\t\/":1,"a\u0000x":2,"a":3})");
    check(entries[0].name == "\xc4\x85\xe2\x82\xac\xf0\x9f\x98\x80\b\f\r\t/", "UTF-8 and escapes");
    check(entries[1].name.size() == 3 && leonida::cj_by_name(entries[2], entries[1]), "C-string sort");

    std::string many = "{";
    for (int i = 0; i < 512; ++i) many += "\"k\":" + std::to_string(i) + ",";
    entries = cj_parse(many + "\"extra\":true}");
    check(entries.size() == 512 && entries.back().raw_value == "511", "Entry cap");
    rejects(many + R"("extra":[false,]})");
    rejects("{\n  \"x\": ]}", 2, 8);
    rejects("[]", 1, 2);
    rejects(R"({"x": 1} extra)");
    rejects(R"({"x":1,})");
    rejects(R"({"x":{"y":1,}})");
    rejects(R"({"x":[1,2}})");
    rejects(R"({"x":.5})");
    rejects(R"({"x":1.})");
    rejects(R"({"x":2e-})");
    rejects(R"({"x":"\uD800"})");
    rejects(R"({"\ud800\u0031":1})");
    rejects(R"({"x":"\udcff"})");
    rejects(R"({"x":"\q"})");
    rejects(R"({"x":"\u000g"})");
    rejects("{\"x\":\"bad\tstring\"}");
    return 0;
} catch (const std::exception& e) {
    std::cerr << e.what() << '\n';
    return 1;
}
