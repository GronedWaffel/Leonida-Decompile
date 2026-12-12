#include "menu.hpp"
#include <charconv>
#include <fstream>
#include <iostream>
#include <iterator>
#include <stdexcept>
#include <string>

namespace {
int number(std::string_view s) {
    int out = -1;
    const auto result = std::from_chars(s.data(), s.data()+s.size(), out);
    if (result.ec != std::errc() || result.ptr != s.data()+s.size())
        throw std::invalid_argument("Expected an integer");
    return out;
}

std::string read(const char* path) {
    std::ifstream in(path, std::ios::binary);
    if (!in) throw std::runtime_error("Could not read the specified file");
    return {std::istreambuf_iterator<char>(in),{}};
}

void show(const leonida::Menu& m) {
    const int id = m.current();
    const auto& p = leonida::page(id);
    std::cout << '[' << id << "] " << m.title() << '\n';
    if (!p.count) std::cout << "  No reconstructed rows for this page.\n";
    std::size_t ordinal = 0;
    for (int i : m.visible()) {
        const auto& r = p.at(i);
        const auto v = m.format(r);
        std::cout << "  " << ++ordinal << ". " << m.language.translate(r.label);
        if (!v.empty()) std::cout << "  " << v;
        if (*r.key) std::cout << "   [" << r.key << ']';
        std::cout << '\n';
    }
}
}

int main(int argc, char** argv) try {
    leonida::Menu m;
    bool interactive = false;
    for (int i=1; i<argc; ++i) {
        const std::string arg = argv[i];
        if (arg == "--browse") interactive = true;
        else if (arg == "--config" && i+1<argc) m.apply(read(argv[++i]));
        else if (arg == "--language" && i+1<argc) m.language.load(read(argv[++i]));
        else if (arg == "--pages") {
            for (int p = 0; p < leonida::page_count; ++p) {
                const auto& page = leonida::page(p);
                if (page.count || page.title_kind != leonida::Title::Fallback)
                    std::cout << p << '\t' << page.count << '\t' <<
                      (page.title_kind == leonida::Title::Context ? "[context-dependent title]" : page.title) << '\n';
            }
            return 0;
        }
        else if (arg == "--help") {
            std::cout << "leonida [PAGE] [--pages] [--browse] [--config FILE] [--language FILE]\n";
            return 0;
        }
        else m.open(number(arg));
    }
    if (interactive)
        std::cout << "Offline menu. Enter a row number, +N or -N to adjust row N, b for back or q to quit.\n";
    for (;;) {
        show(m);
        if (!interactive) break;
        std::cout << "> ";
        std::string cmd;
        if (!std::getline(std::cin,cmd) || cmd == "q") break;
        if (cmd == "b") { m.back(); continue; }
        if (cmd.empty()) continue;
        try {
            const bool change = cmd.front() == '+' || cmd.front() == '-';
            const int n = number(std::string_view(cmd).substr(change ? 1 : 0));
            if (n < 1) throw std::out_of_range("Invalid row");
            const auto index = m.visible().at(n-1);
            const auto& r = leonida::page(m.current()).at(index);
            if (change && r.slot) m.adjust(r,cmd.front() == '+' ? 1 : -1);
            else if (change || !m.select(index))
                std::cout << "Display only (" << leonida::kind_name(r.kind) << ").\n";
        } catch(const std::exception& e) { std::cerr << e.what() << '\n'; }
    }
    return 0;
} catch(const std::exception& e) {
    std::cerr << e.what() << '\n';
    return 1;
}
