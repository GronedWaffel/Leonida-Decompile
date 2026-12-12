// Reconstruction from v0.6 tx_parse, tx_unesc, tx_name, tx_fpart, tx_cmp,
// tx_scan and tx_new. Scalar C++ replaces SIMD, spans replace raw pointers,
// and caller-supplied data replaces the native directory and file operations.
#include "places.hpp"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <stdexcept>

namespace leonida {
namespace {
using View = std::string_view;

bool alnum(unsigned char c) {
    return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
}

View bounded(const char (&s)[32]) {
    return {s, static_cast<std::size_t>(std::find(s, s + 32, '\0') - s)};
}

void assign(char (&s)[32], View value) {
    auto clean = tx_name(value);
    std::memset(s, 0, sizeof(s));
    std::memcpy(s, clean.data(), clean.size());
}

int compare(View a, View b) {
    auto lower = [](unsigned char c) { return c >= 'A' && c <= 'Z' ? c + 32 : int(c); };
    for (std::size_t i = 0; i < std::min(a.size(), b.size()); ++i) {
        int d = lower(a[i]) - lower(b[i]);
        if (d) return d;
    }
    if (a.size() == b.size()) return 0;
    return a.size() > b.size() ? lower(a[b.size()]) : -lower(b[a.size()]);
}

bool in_bounds(const Place& p) {
    return std::fabs(p.x) <= 12000.f && std::fabs(p.y) <= 12000.f
        && p.z >= -200.f && p.z <= 3000.f;
}

bool parse_number(const std::string& s, float& output) {
    char* end = nullptr;
    float n = std::strtof(s.c_str(), &end);
    while (*end == ' ') ++end;
    if (end == s.c_str() || *end || !(std::fabs(n) <= 100000.f)) return false;
    output = n;
    return true;
}

std::string escape(View s) {
    std::string out;
    for (unsigned char c : s) {
        switch (c) {
        case '"': out += "&quot;"; break;
        case '&': out += "&amp;"; break;
        case '<': out += "&lt;"; break;
        case '>': out += "&gt;"; break;
        default: out += c < 33 ? ' ' : static_cast<char>(c);
        }
    }
    return out;
}

std::string default_name(std::size_t i) { return "Location " + std::to_string(i); }
} // namespace

std::string tx_name(View s) {
    std::string out;
    while (!s.empty() && s.front() && out.size() < 31) {
        unsigned char lead = s.front();
        if (lead < 0x80) {
            out += lead < 33 || lead == 127 ? ' ' : s.front();
            s.remove_prefix(1);
            continue;
        }
        unsigned n = lead >= 0xc2 && lead <= 0xdf ? 2 : lead >= 0xe0 && lead <= 0xef ? 3
                   : lead >= 0xf0 && lead <= 0xf4 ? 4 : 1;
        unsigned cp = lead & (0x7fu >> n);
        for (unsigned i = 1; i < n; ++i) {
            if (i >= s.size() || !s[i]) return out;  // Truncated final character
            if ((s[i] & 0xc0) != 0x80) { n = 1; break; }
            cp = (cp << 6) | (s[i] & 63);
        }
        if (n == 1 || (n == 3 && (cp < 0x800 || (cp >= 0xd800 && cp <= 0xdfff)))
            || (n == 4 && (cp < 0x10000 || cp > 0x10ffff))) {
            out += '?';
        } else {
            if (out.size() + n > 31) break;
            out.append(s.data(), n);
        }
        s.remove_prefix(n);
    }
    return out;
}

std::string tx_unesc(View s) {
    struct Entity { View token; char value; };
    static constexpr Entity named[] = {
        {"&amp;", '&'}, {"&lt;", '<'}, {"&gt;", '>'}, {"&quot;", '"'}, {"&apos;", '\''}
    };
    std::string out;
    auto append = [&](unsigned c) {
        if (c && out.size() < 255) out += c < 33 ? ' ' : static_cast<char>(c);
    };
    while (!s.empty() && out.size() < 255) {
        std::size_t consumed = 1;
        unsigned c = static_cast<unsigned char>(s.front());
        if (s.substr(0, 2) == "&#") {
            bool hex = s.size() >= 3 && (s[2] == 'x' || s[2] == 'X');
            std::size_t start = hex ? 3 : 2;
            auto semi = s.find(';', start);
            if (semi != View::npos && semi > start) {
                // FreeBSD unsigned long is 64 bits, including on the x86-64 ELF.
                std::string digits(s.substr(start, semi - start));
                char* end = nullptr;
                auto cp = std::strtoull(digits.c_str(), &end, hex ? 16 : 10);
                if (end == digits.c_str() + digits.size() && cp >= 1 && cp <= 0x10ffff) {
                    consumed = semi + 1;
                    c = static_cast<unsigned>(cp);
                    if (c >= 128) {
                        unsigned shift = c < 0x800 ? 6 : c < 0x10000 ? 12 : 18;
                        unsigned prefix = shift == 6 ? 0xc0 : shift == 12 ? 0xe0 : 0xf0;
                        append(prefix | (c >> shift));
                        while (shift > 6) {
                            shift -= 6;
                            append(0x80 | ((c >> shift) & 63));
                        }
                        c = 0x80 | (c & 63);
                    }
                }
            }
        } else if (c == '&') {
            for (auto entity : named) {
                if (s.substr(0, entity.token.size()) == entity.token) {
                    c = entity.value;
                    consumed = entity.token.size();
                    break;
                }
            }
        }
        append(c);
        s.remove_prefix(consumed);
    }
    return out;
}

std::string tx_fpart(View s, View fallback) {
    std::string out;
    for (unsigned char c : s) {
        if (!c || out.size() == 40) break;
        if (alnum(c) || c == '-' || c == '_') out += static_cast<char>(c);
        else if ((c & 0xc0) == 0x80) continue;
        else if (c == ' ') {
            if (!out.empty() && out.back() != ' ') out += ' ';
        } else if (out.empty() || out.back() != '_') out += '_';
    }
    if (!out.empty() && out.back() == ' ') out.pop_back();
    return out.empty() ? std::string(fallback) : out;
}

int tx_cmp(const Place& a, const Place& b) {
    int n = compare(bounded(a.name), bounded(b.name));
    return n ? n : compare(bounded(a.author), bounded(b.author));
}

namespace {
// Unlike a general XML reader, the original walks bytes, skipping comments
// and extracting Location elements even if there is no Teleports wrapper.
bool read_location(View xml, std::size_t& pos, Place& p) {
    unsigned mask = 0;
    auto skip = [&](View chars) {
        while (pos < xml.size() && chars.find(xml[pos]) != View::npos) ++pos;
    };
    auto malformed = [&]() {
        auto gt = xml.find('>', pos);
        pos = gt == View::npos ? xml.size() : gt + 1;
        return false;
    };
    while (pos < xml.size()) {
        skip(" \t\r\n");
        if (xml.substr(pos, 2) == "/>") {
            pos += 2;
            return mask == 7 && in_bounds(p);
        }
        if (pos == xml.size()) return false;
        if (xml[pos] == '>') {
            auto end = xml.find("</Location>", ++pos);
            if (end == View::npos) return false;
            pos = end + 11;
            return mask == 7 && in_bounds(p);
        }
        auto start = pos;
        while (pos < xml.size() && (alnum(xml[pos]) || xml[pos] == '-' || xml[pos] == ':'
               || xml[pos] == '_')) ++pos;
        auto key = xml.substr(start, pos - start);
        skip(" \t");
        if (key.empty() || pos == xml.size() || xml[pos] != '=') return malformed();
        ++pos;
        skip(" \t");
        if (pos == xml.size() || (xml[pos] != '"' && xml[pos] != '\'')) return malformed();
        char quote = xml[pos++];
        auto end = xml.find(quote, pos);
        if (end == View::npos) { pos = xml.size(); return false; }
        auto val = tx_unesc(xml.substr(pos, end - pos));
        pos = end + 1;
        if (key == "name") assign(p.name, val);
        else if (key == "author") assign(p.author, val);
        else if (key == "x") mask |= parse_number(val, p.x) ? 1 : 8;
        else if (key == "y") mask |= parse_number(val, p.y) ? 2 : 8;
        else if (key == "z") mask |= parse_number(val, p.z) ? 4 : 8;
        else if (key == "heading" && !parse_number(val, p.heading)) mask |= 8;
    }
    return false;
}
} // namespace

PlaceParse tx_parse(View xml, std::size_t capacity) {
    PlaceParse result;
    result.closing_offset = xml.size();
    std::size_t pos = 0;
    while ((pos = xml.find('<', pos)) != View::npos) {
        if (xml.substr(pos, 4) == "<!--") {
            auto end = xml.find("-->", pos + 4);
            if (end == View::npos) break;
            pos = end + 3;
            continue;
        }
        if (xml.substr(pos, 12) == "</Teleports>") result.closing_offset = pos;
        if (xml.substr(pos, 9) != "<Location" || pos + 9 >= xml.size()
            || View(" \t\r\n/>").find(xml[pos + 9]) == View::npos) {
            ++pos;
            continue;
        }
        auto start = pos;
        pos += 9;
        Place p;
        if (!read_location(xml, pos, p)) {
            if (++result.bad == 1)
                result.first_bad_line = 1 + std::count(xml.begin(), xml.begin() + start, '\n');
            continue;
        }
        ++result.total;
        if (!p.name[0]) assign(p.name, default_name(result.total));
        if (result.places.size() < capacity) {
            result.places.push_back(p);
            result.spans.push_back({start, pos});
        }
    }
    return result;
}

PlaceScan tx_scan(const std::vector<PlaceFile>& files, std::size_t capacity, const Place* match) {
    PlaceScan out;
    std::size_t seen = 0;
    for (const auto& file : files) {
        if (seen++ == 2000) break;
        View name = file.filename;
        if (name.size() < 5 || name.size() > 200 || name.front() == '.'
            || compare(name.substr(name.size() - 4), ".xml")) continue;
        PlaceParse parsed;
        const char* error = nullptr;
        if (!file.contents) error = "not readable";
        else if (file.contents->size() > 65536) error = "over 64 KB";
        else {
            parsed = tx_parse(*file.contents, 200);
            if (parsed.bad) error = "a <Location> not understood";
            else if (!parsed.total) error = "no <Location>";
        }
        if (error && ++out.bad_files == 1) out.first_error = file.filename + ": " + error;
        for (auto& p : parsed.places) {
            if (match && bounded(match->name) == bounded(p.name)
                && bounded(match->author) == bounded(p.author)
                && match->x == p.x && match->y == p.y && match->z == p.z) {
                out.duplicate = true;
                return out;
            }
            if (out.places.size() < capacity) out.places.push_back(p);
        }
        out.total += parsed.total;
    }
    if (!match) {
        std::sort(out.places.begin(), out.places.end(),
                  [](const Place& a, const Place& b) { return tx_cmp(a, b) < 0; });
    }
    return out;
}

PlaceFile tx_new(Place& p, const std::vector<PlaceFile>& files) {
    if (!in_bounds(p)) throw std::invalid_argument("Location outside bounds");
    assign(p.name, bounded(p.name).substr(0, 31));
    assign(p.author, bounded(p.author).substr(0, 31));
    if (!p.author[0]) assign(p.author, "unknown");
    if (!p.name[0]) {
        auto scan = tx_scan(files);
        std::size_t i = 1;
        do {
            assign(p.name, default_name(i++));
        } while (std::any_of(scan.places.begin(), scan.places.end(), [&](const Place& other) {
            return bounded(p.name) == bounded(other.name);
        }));
    }

    std::string stem = tx_fpart(p.name, "Location") + "_by_" + tx_fpart(p.author, "unknown");
    std::string filename;
    for (int i = 1; ; ++i) {
        if (i == 100) throw std::runtime_error("All 99 filenames taken");
        filename = stem + (i == 1 ? "" : " (" + std::to_string(i) + ")") + ".xml";
        if (std::none_of(files.begin(), files.end(), [&](const PlaceFile& f) {
            return filename == f.filename;
        })) break;
    }

    // Literal text and precision from tx_new, including the original XML comment.
    std::string xml = "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n"
        "<!-- Leonida saved location (XML_TELEPORTS.md). Share it: copy this file into /data/leonida/xml/teleports/ -->\n"
        "<Teleports version=\"2\">\n  <Location name=\"";
    xml += escape(p.name) + "\" author=\"" + escape(p.author);
    char buf[96];
    std::snprintf(buf, sizeof(buf), "\" x=\"%.2f\" y=\"%.2f\" z=\"%.2f\"", p.x, p.y, p.z);
    xml += buf;
    if (std::fabs(p.heading) <= 360.f) {
        std::snprintf(buf, sizeof(buf), " heading=\"%.1f\"", p.heading);
        xml += buf;
    }
    xml += "/>\n</Teleports>\n";
    return {filename, xml};
}

} // namespace leonida
