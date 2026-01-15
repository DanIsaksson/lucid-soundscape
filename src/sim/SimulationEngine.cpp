#include "sim/SimulationEngine.h"

#include <cmath>

namespace {
constexpr float kTwoPi = 6.28318530718f;
constexpr float kMinPathLength = 1.0e-4f;

float lengthVec3(const ci::vec3 &value) {
  return std::sqrt(value.x * value.x + value.y * value.y + value.z * value.z);
}

float pathLength(const IPath *path) {
  if (!path) {
    return 1.0f;
  }

  if (const auto *segment = dynamic_cast<const PathSegment *>(path)) {
    return lengthVec3(segment->getEnd() - segment->getStart());
  }

  if (const auto *loop = dynamic_cast<const PathLoop *>(path)) {
    const ci::vec2 radius = loop->getRadius();
    const float a = std::abs(radius.x);
    const float b = std::abs(radius.y);
    const float approx = std::sqrt(0.5f * (a * a + b * b));
    return kTwoPi * approx;
  }

  return 1.0f;
}

float safeLength(float length) {
  return length > kMinPathLength ? length : 1.0f;
}
} // namespace

void SimulationEngine::update(float deltaTime, std::vector<Node> &nodes) const {
  for (auto &node : nodes) {
    const float length = safeLength(pathLength(node.getPath()));
    float progress = node.getProgress();
    float speed = node.getSpeed();

    progress += (speed / length) * deltaTime;

    if (progress > 1.0f) {
      if (node.getEndBehavior() == Node::EndBehavior::Bounce) {
        speed = -speed;
        progress = 1.0f;
      } else {
        progress = 0.0f;
      }
    } else if (progress < 0.0f) {
      if (node.getEndBehavior() == Node::EndBehavior::Bounce) {
        speed = -speed;
        progress = 0.0f;
      } else {
        progress = 1.0f;
      }
    }

    node.setSpeed(speed);
    node.setProgress(progress);
  }
}
