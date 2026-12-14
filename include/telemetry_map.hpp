#pragma once
#include <string>
#include <vector>

namespace fh6 {
struct HotkeyEntry {
    std::string key;
    std::string action;
    bool toggle_mode;
};
std::vector<HotkeyEntry> default_bindings();
}
