#include "language.hpp"

#include <iostream>
#include <stdexcept>
#include <string>

namespace {
void check(bool success, const char* message) {
    if (!success) throw std::runtime_error(message);
}

void rejects(leonida::Language& language, const std::string& json) {
    language.load(R"({"test":"old"})");
    try {
        language.load(json);
    } catch (const std::exception&) {
        check(language.size() == 0, "Failed reload left translations active");
        return;
    }
    throw std::runtime_error("Accepted an invalid language file");
}
} // namespace

int main() try {
    leonida::Language language;
    language.load(R"({"b":"Y","a":"X"})");
    // Fixed FNV-1a values for 'a' and 'b', followed by NUL-terminated values.
    const std::vector<std::uint8_t> expected = {
        2,0,0,0, 28,0,0,0,
        0x2c,0x29,0x0c,0xe4, 24,0,0,0,
        0xe5,0x2d,0x0c,0xe7, 26,0,0,0,
        'X',0,'Y',0
    };
    check(language.packed() == expected, "Packed language table mismatch");
    check(language.translate("a") == "X" && language.translate("b") == "Y", "Sorted lookup");
    language.load("\xef\xbb\xbf" R"({
        "_notes":"ignored", "empty":"", "name":"old", "name":"new",
        "removed":"gone", "removed":"", " (next ":" <dalej> ",
        "unicode":"\u0105\n\ud83d\ude00", "tags":"~b~%s~s~"
    })");
    check(language.size() == 4, "Unexpected translation count");
    check(language.translate("name") == "new", "Duplicate order");
    check(language.translate("removed") == "removed", "Empty duplicate");
    check(language.translate("missing") == "missing", "English fallback");
    check(language.translate(" (next ") == " (dalej) ", "Spaces or brackets");
    check(language.translate("unicode") == "\xc4\x85\n\xf0\x9f\x98\x80", "UTF-8 escapes");
    check(language.translate("tags") == "~b~%s~s~", "Formatting codes");

    language.load(R"({"Leonida blue":"blue", "LEONIDA":"Leonida",
        "by AlexZero":"by someone", "goodfeelings":"other",
        "Leonida Player":"Odtwarzacz Leonida"})");
    check(language.size() == 1, "Guarded names");
    check(language.translate("Leonida Player") == "Odtwarzacz Leonida", "Preserved name");

    std::string full(118, 'a');
    full += "\xc4\x85";
    language.load("{\"ok\":\"" + full + "\",\"long\":\"" + full + "x\"}");
    check(language.translate("ok") == full && language.translate("long") == "long" &&
          language.size() == 2, "120-byte limit");
    std::string repeated = "{";
    for (int i = 0; i < 8191; ++i) repeated += "\"_\":\"\",";
    language.load(repeated + R"("keep":"a", "skip":"b"})");
    check(language.size() == 1 && language.translate("keep") == "a", "8192-pair limit");

    std::string large = "{";
    for (int i = 0; i < 1024; ++i)
        large += "\"" + std::to_string(i) + "\":\"" + full + "\",";
    rejects(language, large + R"("_":""})");
    rejects(language, "{}" + std::string(1024 * 1024, ' '));
    rejects(language, R"({"test":"partial",})");
    rejects(language, R"({"test":false})");
    rejects(language, R"({"test":{"nested":"value"}})");
    rejects(language, "[]");
    language.load("{}");
    check(language.size() == 0, "Empty language file");
    return 0;
} catch (const std::exception& error) {
    std::cerr << error.what() << '\n';
    return 1;
}
