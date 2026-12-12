#include "language.hpp"

#include <algorithm>
#include <map>
#include <stdexcept>
#include <utility>

#include <nlohmann/json.hpp>

namespace leonida {
namespace {

constexpr std::size_t maxFileBytes = 1024 * 1024;
constexpr std::size_t maxTableBytes = 128 * 1024;
constexpr std::size_t maxPairs = 8192;
constexpr std::size_t maxTextBytes = 120;

// The buffer uses two little-endian words for its header, then one pair of
// words per entry. Byte offsets are relative to the start of the buffer.
using Bytes = std::vector<std::uint8_t>;

void appendWord(Bytes& bytes, std::size_t value) {
    for (unsigned shift = 0; shift < 32; shift += 8)
        bytes.push_back(static_cast<std::uint8_t>(value >> shift));
}

std::uint32_t readWord(const Bytes& bytes, std::size_t offset) noexcept {
    std::uint32_t word = 0;
    for (unsigned i = 0; i < 4; ++i)
        word |= static_cast<std::uint32_t>(bytes[offset + i]) << (i * 8);
    return word;
}

std::uint32_t textId(std::string_view key) {
    // The original table stores FNV-1a hashes instead of English strings.
    std::uint32_t hash = 2166136261u;
    for (unsigned char byte : key) {
        if (!byte) break;
        hash = (hash ^ byte) * 16777619u;
    }
    return hash;
}

bool keepsNames(std::string_view key, std::string_view value) {
    // Case-sensitive substring checks observed in the supplied v0.6 binary.
    for (auto name : {"Leonida", "LEONIDA", "AlexZero", "goodfeelings"}) {
        if (key.find(name) != key.npos && value.find(name) == value.npos)
            return false;
    }
    return true;
}

} // namespace

void Language::load(std::string_view jsonText) {
    table_.clear();
    if (jsonText.size() > maxFileBytes)
        throw std::length_error("language.json exceeds 1 MiB");

    // Replaces the outer ELF's sort by unsigned hash and descending
    // input order, followed by retaining the first record for each hash.
    std::map<std::uint32_t, std::string> pending;
    std::size_t pairs = 0;
    std::string key;
    using Json = nlohmann::json;
    using Event = Json::parse_event_t;

    // Observe each pair before JSON object deduplication. The input limit
    // counts notes, empty values and duplicates, in their original order.
    auto readPair = [&](int depth, Event event, Json& item) {
        if (event == Event::object_start && depth == 0) return true;
        if (event == Event::object_end) return true;
        if (event == Event::key) {
            key = item.get<std::string>();
            if (auto pos = key.find('\0'); pos != key.npos) key.resize(pos);
            return true;
        }
        if (depth != 1 || event != Event::value || !item.is_string())
            throw std::invalid_argument("language.json requires an object of string pairs");
        if (++pairs > maxPairs) return true;

        auto value = item.get<std::string>();
        if (auto pos = value.find('\0'); pos != value.npos) value.resize(pos);
        const auto id = textId(key);
        if ((!key.empty() && key.front() == '_') || value.empty() || !keepsNames(key, value)) {
            pending.erase(id); // A later empty value restores English.
        } else {
            std::replace(value.begin(), value.end(), '<', '(');
            std::replace(value.begin(), value.end(), '>', ')');
            pending[id] = std::move(value);
        }
        return true;
    };
    const auto parsed = Json::parse(jsonText.begin(), jsonText.end(), readPair);
    if (!parsed.is_object())
        throw std::invalid_argument("language.json must be an object");

    // Match the packed table's 8-byte header, hash/offset pairs, and C strings.
    std::size_t offset = 8 + pending.size() * 8;
    std::size_t bytes = offset;
    for (const auto& entry : pending)
        bytes += entry.second.size() + 1;
    if (bytes > maxTableBytes)
        throw std::length_error("language table exceeds 128 KiB");
    table_.reserve(bytes);
    appendWord(table_, pending.size());
    appendWord(table_, bytes);
    for (const auto& entry : pending) {
        appendWord(table_, entry.first);
        appendWord(table_, offset);
        offset += entry.second.size() + 1;
    }
    for (const auto& entry : pending) {
        table_.insert(table_.end(), entry.second.begin(), entry.second.end());
        table_.push_back(0);
    }
}

std::size_t Language::size() const noexcept {
    return table_.empty() ? 0 : readWord(table_, 0);
}

std::string Language::translate(std::string_view key) const {
    // The inner ELF checks the length only on lookup. Overlong values
    // still consume space and count towards the number of loaded texts.
    if (table_.empty() || key.empty()) return std::string(key);
    const auto id = textId(key);
    const auto count = size();
    const auto bytes = readWord(table_, 4);
    if (bytes > maxTableBytes || bytes != table_.size() || 8 + count * 8 > bytes)
        return std::string(key);
    std::size_t lo = 0, hi = count;
    while (lo < hi) {
        const auto mid = (lo + hi) / 2;
        if (readWord(table_, 8 + mid * 8) < id) lo = mid + 1;
        else hi = mid;
    }
    if (lo == count || readWord(table_, 8 + lo * 8) != id) return std::string(key);
    const auto offset = readWord(table_, 12 + lo * 8);
    for (std::size_t n = 0; n <= maxTextBytes && offset + n < bytes; ++n) {
        if (!table_[offset + n])
            return std::string(reinterpret_cast<const char*>(table_.data() + offset), n);
    }
    return std::string(key);
}

} // namespace leonida
