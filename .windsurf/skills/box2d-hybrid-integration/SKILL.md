---
name: Box2D Hybrid Integration (The Ghost Protocol)
description: Uses Box2D strictly for spatial queries (collision detection) while object movement is handled by custom kinematic logic. This is known as the "Ghost Protocol" in Soundscape Genesis.
---

**Constraints:**
- Do NOT use Box2D `b2Body` physics (gravity/forces) for Nodes. Nodes move at constant speed.
- Box2D is only used to hold `Gates` as static bodies.
- Use `b2World::QueryAABB` to check for intersections.

**Execution Instructions:**
1. Initialize `b2World`.
2. Create static sensor bodies for every Gate in the scene.
3. In the update loop, calculate the Node's current world position manually.
4. Create a small AABB (bounding box) around the Node's position.
5. Call `QueryAABB` to see if it overlaps any Gate bodies.
6. If overlap -> Trigger Event. If not -> No event.

**Technologies:**
- Box2D v3.0
- Spatial Partitioning
- AABB Collision


**Related Skills:**
-   Relies on `../kinematic-solvers/SKILL.md` to provide Node positions.
-   Relies on `../topology-core/SKILL.md` to define Gate data.

**Resources:**
-   `../kinematic-solvers/SKILL.md`
-   `../topology-core/SKILL.md`   