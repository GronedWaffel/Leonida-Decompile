#pragma once
#include "language.hpp"
#include <cstddef>
#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

namespace leonida {

enum class Kind { Action, Submenu, Toggle, Slider, List, Info, Divider };
enum class Evidence { Table, Header, Builder, Variant };
enum class Title { Fixed, Context, Fallback };

// Portable representation of a menu record. Pointer identities become local
// state slots. No original program addresses are used at runtime.
struct Row {
    Kind kind;
    const char* label;
    int target, action, argument, decimals, low, high, step;
    int slot, initial;
    bool initial_known;
    const char* choices;  // successive zero-terminated strings, list only
    const char* info;
    std::uint32_t icon;
    const char* key;
    Evidence evidence;
    std::string_view option(int i) const;
};

struct Page {
    const char* title;
    std::size_t first, count, declared_count;
    Title title_kind;
    const Row& at(std::size_t i) const;
};

constexpr int page_count = 255;
const Page& page(int id);
std::string_view kind_name(Kind kind);
std::string rgb_text(std::uint32_t value);
std::uint32_t text_hash(std::string_view key);
std::vector<int> color_controls(int flags);

// In-memory UI only. Action codes are data, with no external callbacks.
class Menu {
    std::vector<int> values_;
    struct View {
        int page_id = 0;
        const Row* parent = nullptr;
        std::size_t parent_index = 0;
    };
    View view_;
    std::vector<View> history_;
public:
    Language language;
    Menu();
    int current() const { return view_.page_id; }
    std::string title() const;
    std::vector<int> visible() const;
    void open(int id);
    bool back();
    int value(const Row& row) const;
    void set(const Row& row, int value);
    void adjust(const Row& row, int direction);
    bool select(std::size_t index);
    std::string format(const Row& row) const;
    std::size_t apply(std::string_view json);
};
} // namespace leonida
