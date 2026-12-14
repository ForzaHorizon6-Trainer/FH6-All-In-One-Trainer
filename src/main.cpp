#include "telemetry_map.hpp"
#include <iostream>

int main() {
    auto binds = fh6::default_bindings();
    std::cout << "FH6-All-In-One-Trainer | bindings=" << binds.size() << "\n";
    for (const auto& b : binds) {
        std::cout << "  [" << b.key << "] " << b.action
                  << (b.toggle_mode ? " (toggle)" : " (press)") << "\n";
    }
    return 0;
}
