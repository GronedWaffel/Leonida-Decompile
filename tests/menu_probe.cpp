#include "menu.hpp"
#include <nlohmann/json.hpp>
#include <iostream>

int main() {
    using namespace leonida;
    using nlohmann::json;
    for (int id=0; id<page_count; ++id) {
        auto& p = page(id);
        for (std::size_t i=0; i<p.count; ++i) {
            auto& r = p.at(i);
            if (r.evidence != Evidence::Table) continue;
            json choices = json::array();
            if (r.kind == Kind::List)
                for (int j=0; j<=r.high; ++j) choices.push_back(std::string(r.option(j)));
            auto row = json::array({id, i, static_cast<int>(r.kind), r.label, r.target,
                r.action, r.argument, r.decimals, r.low, r.high, r.step, r.icon, r.info,
                choices, r.initial_known ? json(r.initial) : json(nullptr), r.slot});
            std::cout << row.dump() << '\n';
        }
    }
}
