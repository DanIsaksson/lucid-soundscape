#include "core/SceneManager.h"

IPath *SceneManager::createSegmentLine(const ci::vec2 &start, const ci::vec2 &end) {
  auto segment = std::make_unique<PathSegment>(ci::vec3{start, 0.0f}, ci::vec3{end, 0.0f});
  IPath *path = segment.get();
  m_paths.emplace_back(std::move(segment));
  return path;
}

Gate &SceneManager::createGate(const ci::vec2 &pos, int noteID) {
  m_gates.emplace_back(pos, 0.0f, noteID);
  return m_gates.back();
}
