#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

namespace leonida {

// Offline reconstruction of the v0.6 language table.
class Language {
public:
    // A failed reload clears all translations and throws a std::exception.
    void load(std::string_view jsonText);
    std::string translate(std::string_view key) const;
    std::size_t size() const noexcept;
    const std::vector<std::uint8_t>& packed() const noexcept { return table_; }

private:
    std::vector<std::uint8_t> table_;
};

} // namespace leonida
