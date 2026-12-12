#include "config.hpp"

#include <cstdint>
#include <cstring>
#include <utility>

namespace leonida {

ConfigError::ConfigError(std::size_t row, std::size_t col)
    : std::runtime_error("Invalid configuration at line " + std::to_string(row) +
                         ", column " + std::to_string(col)),
      line(row), column(col) {}

bool cj_by_name(const ConfigEntry& a, const ConfigEntry& b) noexcept {
    const int cmp = std::strcmp(a.name.c_str(), b.name.c_str());
    return cmp == 0 ? a.ordinal > b.ordinal : cmp < 0;
}

namespace {

void appendUtf8(std::string& out, std::uint32_t c) {
    if (c < 0x80) {
        out.push_back(static_cast<char>(c));
        return;
    }
    if (c < 0x800) {
        out.push_back(static_cast<char>(0xc0 | (c >> 6)));
    } else {
        if (c < 0x10000) {
            out.push_back(static_cast<char>(0xe0 | (c >> 12)));
        } else {
            out.push_back(static_cast<char>(0xf0 | (c >> 18)));
            out.push_back(static_cast<char>(0x80 | ((c >> 12) & 63)));
        }
        out.push_back(static_cast<char>(0x80 | ((c >> 6) & 63)));
    }
    out.push_back(static_cast<char>(0x80 | (c & 63)));
}

// A per-call cursor replaces the original lj_p and lj_end globals.
class Reader {
    std::string_view input;
    std::size_t pos = 0;

    [[noreturn]] void fail() const {
        std::size_t line = 1, column = 1;
        for (char c : input.substr(0, pos)) {
            if (c == '\n') {
                ++line;
                column = 1;
            } else {
                ++column;
            }
        }
        throw ConfigError(line, column);
    }

    char peek() const { return pos == input.size() ? '\0' : input[pos]; }

    bool take(char c) {
        if (pos == input.size() || input[pos] != c) return false;
        ++pos;
        return true;
    }

    void spaces() {
        while (take(' ') || take('\t') || take('\n') || take('\r')) {}
    }

    std::uint32_t lj_hex4() {
        std::uint32_t code = 0;
        for (int i = 0; i < 4; ++i) {
            const char c = peek();
            code <<= 4;
            if (c >= '0' && c <= '9') code += c - '0';
            else if (c >= 'a' && c <= 'f') code += c - 'a' + 10;
            else if (c >= 'A' && c <= 'F') code += c - 'A' + 10;
            else fail();
            ++pos;
        }
        return code;
    }

    std::string lj_str() {
        if (!take('"')) fail();
        std::string text;
        while (pos < input.size()) {
            const char c = input[pos++];
            if (c == '"') return text;
            if (static_cast<unsigned char>(c) < 0x20) fail();
            if (c != '\\') {
                text.push_back(c);
                continue;
            }
            if (pos == input.size()) fail();
            const char escape = input[pos++];
            switch (escape) {
            case '"': case '\\': case '/': case '\0': text.push_back(escape); break;
            case 'b': text.push_back('\b'); break;
            case 'f': text.push_back('\f'); break;
            case 'n': text.push_back('\n'); break;
            case 'r': text.push_back('\r'); break;
            case 't': text.push_back('\t'); break;
            case 'u': {
                auto cp = lj_hex4();
                if (cp >= 0xd800 && cp < 0xdc00) {
                    if (input.size() - pos < 6 || input.substr(pos, 2) != "\\u") fail();
                    pos += 2;
                    const auto low = lj_hex4();
                    if (low < 0xdc00 || low >= 0xe000) fail();
                    cp = 0x10000 + ((cp - 0xd800) << 10) + (low - 0xdc00);
                } else if (cp >= 0xdc00 && cp < 0xe000) {
                    fail();
                }
                appendUtf8(text, cp);
                break;
            }
            default: fail();
            }
        }
        fail();
    }

    void colon() {
        spaces();
        if (pos == input.size() || input[pos++] != ':') fail();
        spaces();
    }

    bool digits() {
        const auto start = pos;
        while (peek() >= '0' && peek() <= '9') ++pos;
        return pos != start;
    }

    void scalar() {
        if (peek() == '"') {
            lj_str();
            return;
        }
        for (std::string_view word : {"true", "false", "null"}) {
            if (input.substr(pos, word.size()) == word) {
                pos += word.size();
                return;
            }
        }
        // lj_skip accepts leading zeros and never converts a number to a float.
        const auto start = pos;
        take('-');
        if (!digits()) {
            pos = start;
            fail();
        }
        if (take('.') && !digits()) fail();
        if (take('e') || take('E')) {
            if (!take('+')) take('-');
            if (!digits()) fail();
        }
    }

    void lj_skip() {
        // Use a stack of closing delimiters in place of native recursion.
        std::vector<char> closers;
        for (;;) {
            if (peek() == '[' || peek() == '{') {
                const char close = input[pos++] == '[' ? ']' : '}';
                spaces();
                if (!take(close)) {
                    closers.push_back(close);
                    if (close == '}') {
                        lj_str();
                        colon();
                    }
                    continue;
                }
            } else {
                scalar();
            }
            while (!closers.empty()) {
                spaces();
                if (take(closers.back())) {
                    closers.pop_back();
                    continue;
                }
                if (!take(',')) fail();
                spaces();
                if (closers.back() == '}') {
                    lj_str();
                    colon();
                }
                break;
            }
            if (closers.empty()) return;
        }
    }

public:
    explicit Reader(std::string_view text) : input(text) {}

    std::vector<ConfigEntry> parse() {
        std::vector<ConfigEntry> result;
        if (input.substr(0, 3) == "\xef\xbb\xbf") pos = 3;
        spaces();
        if (pos == input.size()) return result;
        if (input[pos++] != '{') fail();
        spaces();
        if (!take('}')) {
            for (;;) {
                spaces();
                const auto start = pos;
                auto name = lj_str();
                const auto key = input.substr(start, pos - start);
                colon();
                const auto value = pos;
                lj_skip();
                if (result.size() < 512) {
                    result.push_back({std::move(name), std::string(key),
                                      std::string(input.substr(value, pos - value)), result.size()});
                }
                spaces();
                if (take('}')) break;
                if (!take(',')) fail();
            }
        }
        spaces();
        if (pos != input.size()) fail();
        return result;
    }
};

} // namespace

std::vector<ConfigEntry> cj_parse(std::string_view text) {
    return Reader(text).parse();
}

} // namespace leonida
