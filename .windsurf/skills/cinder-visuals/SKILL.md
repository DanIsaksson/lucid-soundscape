---
name: Cinder Visualization
description: Uses the Cinder creative coding library to render the physics state (Nodes, Lines, Gates) to the screen.
---

**Constraints:**
- Use immediate mode drawing (`gl::draw`).
- Interpolate positions between physics frames for smoothness (60+ FPS).
- Draw "Trails" for visual history.

**Execution Instructions:**
1. In `draw()`, clear background.
2. Query the `SceneManager` for the current interpolated state of all objects.
3. Use `gl::color()` to set object colors.
4. Draw Paths as `gl::drawLine` or `gl::drawStrokedCircle`.
5. Draw Nodes as `gl::drawSolidCircle`.
6. Draw Gates as hollow circles with a distinct color.

**Technologies:**
- Cinder Framework
- OpenGL
- 2D Rendering

**Related Skills:**
-   Consumes data structures from `../topology-core/SKILL.md`.
-   Checks application state from `../scene-manager/SKILL.md`.

**Resources:**
-   `../topology-core/SKILL.md`
-   `../scene-manager/SKILL.md`