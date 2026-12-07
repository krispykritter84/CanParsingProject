# Architecture & Verification Rules
1. **Strict Separation:** All vehicle handling modifiers, structural damage grids, breakaway part thresholds, and survival state MUST live in `core_sim/` using standard C++20. Never `#include <godot_cpp/...>` inside `core_sim/`.
2. **Thin Godot Layer:** `src/` (GDExtension) only translates Godot/Jolt collision impulses into `core_sim` calls and applies resulting transforms/mesh vertex deformations back to Godot nodes.
3. **Mandatory Unit Tests:** Every new class or mechanic in `core_sim/` must have corresponding Catch2 v3 tests in `tests/` covering normal behavior, boundary thresholds, and failure states.
4. **Verification Gate:** After any code change, always build and run `ctest --test-dir build -C Debug --output-on-failure` and fix any failures before finishing.
