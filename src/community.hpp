#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

namespace leonida {

// Type numbers and column order come from the ELF's CX_K table.
enum class CommunityKind : unsigned { outfit = 1, garage = 2, favorites = 3 };
struct CommunityItem {
    std::uint64_t hash = 0;
    std::uint32_t variant = 0;
};
struct CommunityFile {
    CommunityKind kind = CommunityKind::favorites;
    std::string name, author;
    std::uint64_t model = 0;
    std::uint32_t base = 0;
    std::uint8_t neon = 0;
    std::vector<CommunityItem> items;
};

// Start immediately after the tag name. Returns 1 for an attribute, 0 for
// the tag terminator and -1 on error. The key refers to the original XML.
int cx_attr(std::string_view xml, std::size_t& cursor, std::string_view& key,
            std::string& value, bool& self_closing);
bool cx_num(std::string_view s, std::uint64_t& value, std::uint64_t maximum);
bool sx_bool(std::string_view s, std::uint8_t& flags, std::uint8_t mask, bool invert);
bool sx_flt(std::string_view s, float& value);
std::string sx_hname(std::string_view text);

int cx_cmp(const CommunityFile& a, const CommunityFile& b);
// In-memory flat record branch of cx_scan. Throws std::invalid_argument on
// the native error paths. The caller chooses the kind in lieu of a directory.
CommunityFile cx_parse(std::string_view xml, CommunityKind kind);
std::string cx_text(const CommunityFile& file);

} // namespace leonida
