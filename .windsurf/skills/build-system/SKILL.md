---
name: CMake Deterministic Configuration
description: Configures CMake for high-performance, cross-platform C++ audio applications with strict determinism guarantees. Manages dependencies like Cinder and Box2D using FetchContent.
---

**Constraints:**
- Minimum C++ Standard: C++23.
- Must disable "Fast-Math" optimizations to ensure floating-point determinism across platforms.
- Prefer FetchContent for dependencies to avoid manual library installation.

**Execution Instructions:**
1. Initialize project with `project(SoundscapeGenesis LANGUAGES CXX)`.
2. Set CMAKE_CXX_STANDARD to 23.
3. Add compiler flags:
   - GCC/Clang: `-fno-fast-math -ffloat-store`
   - MSVC: `/fp:strict`
4. Use `FetchContent` to declare `box2d` (targeting version 3.0+) and `cinder`.
5. Link `miniaudio` as a header-only library included from `vendor/`.
6. Ensure the build produces a standalone executable.

**Technologies:**
- CMake
- C++23
- Box2D, Cinder, miniaudio

**Related Skills:**
-   Establishes the foundation for `../modern-cpp-architecture/SKILL.md`.

**Resources:**
-   `../modern-cpp-architecture/SKILL.md`