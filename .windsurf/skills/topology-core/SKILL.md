---
name: Soundscape Topology Definition
description: Defines the specific data structures for the Soundscape Genesis project: IPath, Node, Gate, and Scene.
---

**Constraints:**
- `IPath` is an abstract interface.
- `Node` holds a pointer to `IPath`.
- Data structures must be serializable (JSON friendly).

**Execution Instructions:**
1. Define `IPath` with `ci::vec3 getPositionAt(float t)`.
2. Implement `PathSegment` (Start, End points).
3. Implement `PathLoop` (Center, Radius).
4. Define `Node` with `progress`, `speed`, and `EndBehavior` enum.
5. Define `Gate` with `position` and `noteID`.

**Technologies:**
- Data Modeling
- Geometry

**Related Skills:**
-   Used by `../scene-manager/SKILL.md`.
-   Visualized by `../cinder-visuals/SKILL.md`.
-   Modified by `../imgui-builder/SKILL.md`.

**Resources:**
-   (None - Base Data Skill)