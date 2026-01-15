#pragma once

#include <vector>

#include "core/Topology.h"

class SimulationEngine {
public:
  void update(float deltaTime, std::vector<Node> &nodes) const;
};
