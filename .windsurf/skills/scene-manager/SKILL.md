---
name: Soundscape Scene Management
description: Manages the lifecycle of the application: Loading a scene, swapping between Builder (Edit) and Player (Run) modes, and resetting the simulation.
---

**Constraints:**
- Builder Mode: Physics is paused. UI is active.
- Player Mode: Physics is running. Builder tools are hidden.
- Reset must return all nodes to initial progress values.

**Execution Instructions:**
1. Create an `enum class AppState { Builder, Player }`.
2. Store `initialStates` for all nodes when entering Player mode.
3. When "Reset" is clicked, restore `initialStates` and reset physics time.
4. Pass `deltaTime` to `SimulationEngine` only in Player mode.

**Technologies:**
- State Machine
- Application Lifecycle

**Related Skills:**
-   Delegates physics updates to `../kinematic-solvers/SKILL.md`.
-   Manages data in `../topology-core/SKILL.md`.
-   Toggles UI via `../imgui-builder/SKILL.md`.

**Resources:**
-   `../kinematic-solvers/SKILL.md`
-   `../topology-core/SKILL.md`
-   `../imgui-builder/SKILL.md`