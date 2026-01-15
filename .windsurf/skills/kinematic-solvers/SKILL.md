---
name: Deterministic Kinematic Solvers
description: Calculates the position of objects based on constant velocity along a path (Parametric equations). Ensures perfect loops and linear timing.
---

**Constraints:**
- Movement must be time-step independent (use DeltaTime).
- Path progress (0.0 to 1.0) is calculated as: `progress += (speed / pathLength) * dt`.

**Execution Instructions:**
1. Accept `Node` and `float deltaTime`.
2. Update `node.progress`.
3. Handle boundary conditions:
   - **Loop:** If `progress > 1.0f`, wrap to `0.0f`.
   - **Bounce:** If `progress > 1.0f` or `< 0.0f`, invert speed sign.
4. Calculate world position using the Path's `getPositionAt(progress)` method.

**Technologies:**
- Linear Algebra
- Parametric Equations
- Game Loops

**Related Skills:**
-   Operates on data from `../topology-core/SKILL.md`.
-   Sends collision events to `../lockfree-concurrency/SKILL.md`.
-   Checks gates via `../box2d-hybrid-integration/SKILL.md`.

**Resources:**
-   `../topology-core/SKILL.md`
-   `../lockfree-concurrency/SKILL.md`
-   `../box2d-hybrid-integration/SKILL.md`