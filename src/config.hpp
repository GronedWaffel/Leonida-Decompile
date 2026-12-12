#pragma once

#include <cstddef>
#include <stdexcept>
#include <string>
#include <string_view>
#include <vector>

namespace leonida {

// Owning equivalents of the three byte ranges in each 40-byte native record.
struct ConfigEntry {
    std::string name;       // Decoded, including embedded NUL bytes.
    std::string raw_key;    // Original quotes and escapes.
    std::string raw_value;  // Internal whitespace is preserved.
    std::size_t ordinal;
};

struct ConfigError : std::runtime_error {
    ConfigError(std::size_t line, std::size_t column);
    std::size_t line;
    std::size_t column;
};

// Retain the first 512 entries, including duplicates. Validate the entire input.
std::vector<ConfigEntry> cj_parse(std::string_view text);

// Sort by decoded C string, breaking ties by descending input order.
bool cj_by_name(const ConfigEntry& a, const ConfigEntry& b) noexcept;

} // namespace leonida
