#include "telemetry_map.hpp"

namespace fh6 {
std::vector<HotkeyEntry> default_bindings() {
    return {
        {"Insert", "toggle_overlay", true},
        {"F2", "credits_boost", true},
        {"F3", "wheelspin_add", false},
        {"F5", "teleport_waypoint", false}
    };
}
}
