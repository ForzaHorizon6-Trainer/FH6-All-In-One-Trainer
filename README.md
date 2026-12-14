# FH6-All-In-One-Trainer

Lightweight **C++20** ImGui overlay companion for **Forza Horizon 6** single-player telemetry sessions—mapping deterministic hotkeys for credits, wheelspins, garage unlocks, and speed modifiers without touching game archives on disk.

<p align="center">
<img width="686" height="386" alt="images1" src="https://github.com/user-attachments/assets/0124ae0c-54f1-44da-aa8f-0116a6b0f991" />

<img width="668" height="459" alt="images2" src="https://github.com/user-attachments/assets/23ed761a-4ace-4463-9fbc-e714df60f023" />

## Telemetry Hotkey Bindings (C++)

- **Hotkey Dispatch Registry (`src/hotkey_table.cpp`)** — validates keybind slots (`Insert`, `F2`, `F3`, `F5`) and enforces single-player session checks cleanly.
- **Profile Map (`configs/fh6_hotkeys.json`)** — stores persistent toggle defaults (`credit_multiplier`, `wheelspin_boost`, `gravity_scale`) across restarts.
<img width="686" height="386" alt="images3" src="https://github.com/user-attachments/assets/18a0eaf8-781e-4353-b358-9856a97f7fe5" />

```bash
cmake -B build && cmake --build build
```

<p align="center">
 <img width="686" height="386" alt="images4" src="https://github.com/user-attachments/assets/6db09508-eb17-4f8d-be1f-384fc5429e1f" />


## Session Overlay Attach Flow

1. Launch **Forza Horizon 6** into offline free-roam mode before opening the HUD panel.
2. Press `Insert` to toggle controls, or check active multipliers via `configs/fh6_hotkeys.json`.

<p align="center">
<img width="596" height="335" alt="images5" src="https://github.com/user-attachments/assets/4c65c936-c13b-458e-ba9e-0473ab538bd2" />
