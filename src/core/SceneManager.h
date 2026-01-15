#pragma once

#include <vector>

#include "cinder/Vector.h"
#include "core/Topology.h"

class SceneManager {
public:
  using NodeList = std::vector<Node>;
  using PathList = std::vector<PathPtr>;
  using GateList = std::vector<Gate>;

  const NodeList &getNodes() const noexcept { return m_nodes; }
  const PathList &getPaths() const noexcept { return m_paths; }
  const GateList &getGates() const noexcept { return m_gates; }

  NodeList &getNodes() noexcept { return m_nodes; }
  PathList &getPaths() noexcept { return m_paths; }
  GateList &getGates() noexcept { return m_gates; }

  IPath *createSegmentLine(const ci::vec2 &start, const ci::vec2 &end);
  Gate &createGate(const ci::vec2 &pos, int noteID);

private:
  NodeList m_nodes;
  PathList m_paths;
  GateList m_gates;
};
