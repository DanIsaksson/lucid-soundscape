#include "core/Topology.h"

#include <cmath>

PathSegment::PathSegment(const ci::vec3 &start, const ci::vec3 &end)
    : m_start(start), m_end(end) {}

ci::vec3 PathSegment::getPositionAt(float progress) const {
  return m_start + (m_end - m_start) * progress;
}

PathLoop::PathLoop(const ci::vec3 &center, const ci::vec2 &radius)
    : m_center(center), m_radius(radius) {}

ci::vec3 PathLoop::getPositionAt(float progress) const {
  constexpr float kTwoPi = 6.28318530718f;
  const float angle = progress * kTwoPi;

  return {
      m_center.x + m_radius.x * std::cos(angle),
      m_center.y + m_radius.y * std::sin(angle),
      m_center.z};
}

Node::Node(IPath *path, float progress, float speed, EndBehavior behavior)
    : m_path(path), m_progress(progress), m_speed(speed), m_endBehavior(behavior) {}

Gate::Gate(const ci::vec2 &position, float radius, int noteId)
    : m_position(position), m_radius(radius), m_noteId(noteId) {}
