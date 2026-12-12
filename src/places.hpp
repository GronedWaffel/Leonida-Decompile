#pragma once

#include <cstddef>
#include <optional>
#include <string>
#include <string_view>
#include <vector>

namespace leonida {

// Field order and sizes follow tx_parse's 0x50-byte output records.
struct Place {
    float x = 0, y = 0, z = 0, heading = 1.0e9f;
    char name[32]{};
    char author[32]{};
};
static_assert(sizeof(Place) == 0x50 && offsetof(Place, author) == 0x30);

struct PlaceSpan { std::size_t begin, end; };  // Half-open byte range
struct PlaceParse {
    std::vector<Place> places;
    std::vector<PlaceSpan> spans;
    std::size_t total = 0, bad = 0, first_bad_line = 0, closing_offset = 0;
};

std::string tx_name(std::string_view text);
std::string tx_unesc(std::string_view text);
std::string tx_fpart(std::string_view name, std::string_view fallback);
int tx_cmp(const Place& a, const Place& b);
PlaceParse tx_parse(std::string_view xml, std::size_t capacity = 200);

struct PlaceFile {
    std::string filename;
    std::optional<std::string> contents; // nullopt denotes an unreadable file
};
struct PlaceScan {
    std::vector<Place> places;
    std::size_t total = 0, bad_files = 0;
    std::string first_error;
    bool duplicate = false;
};

// The caller provides directory entries in their original order. No file I/O.
PlaceScan tx_scan(const std::vector<PlaceFile>& files, std::size_t capacity = 200,
                  const Place* match = nullptr);
// Returns the proposed file and updates the name/author. Throws for bad
// coordinates or a full set of 99 filenames.
PlaceFile tx_new(Place& place, const std::vector<PlaceFile>& files = {});

} // namespace leonida
