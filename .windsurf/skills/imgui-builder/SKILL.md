---
name: ImGui Builder Interface
description: Constructs a "Building Mode" UI using Immediate Mode GUI (ImGui) for creating paths, placing nodes, and setting initial parameters.
---

**Constraints:**
- UI only active when application state is `State::Builder`.
- Interaction must map data changes to the `SceneManager` (Data).

**Execution Instructions:**
1. Setup ImGui context within Cinder.
2. Create a main window for "Tools" (Line Tool, Gate Tool).
3. Handle mouse input to translate 2D screen coordinates to world coordinates.
4. On drag (Line Tool): Create a new `PathSegment` data object.
5. On click (Gate Tool): Create a new `Gate` data object.
6. Provide a "Properties" panel to edit selected object parameters.

**Technologies:**
- ImGui
- Cinder Events
- UI UX Design

**Related Skills:**
-   Modifies data in `../topology-core/SKILL.md`.
-   Switches state via `../scene-manager/SKILL.md`.

**Resources:**
-   `../topology-core/SKILL.md`
-   `../scene-manager/SKILL.md`