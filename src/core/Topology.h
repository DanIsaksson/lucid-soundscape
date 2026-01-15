#pragma once

#include <memory>

#include "cinder/Vector.h"

class IPath {
public:
  virtual ~IPath() = default;
  virtual ci::vec3 getPositionAt(float progress) const = 0;
};

using PathPtr = std::unique_ptr<IPath>;

class PathSegment final : public IPath {
public:
  PathSegment(const ci::vec3 &start, const ci::vec3 &end);

  ci::vec3 getPositionAt(float progress) const override;

  const ci::vec3 &getStart() const noexcept { return m_start; }
  const ci::vec3 &getEnd() const noexcept { return m_end; }

private:
  ci::vec3 m_start;
  ci::vec3 m_end;
};

class PathLoop final : public IPath {
public:
  PathLoop(const ci::vec3 &center, const ci::vec2 &radius);

  ci::vec3 getPositionAt(float progress) const override;

  const ci::vec3 &getCenter() const noexcept { return m_center; }
  const ci::vec2 &getRadius() const noexcept { return m_radius; }

private:
  ci::vec3 m_center;
  ci::vec2 m_radius;
};

class Node {
public:
  enum class EndBehavior {
    Loop,
    Bounce
  };

  Node(IPath *path = nullptr,
       float progress = 0.0f,
       float speed = 0.0f,
       EndBehavior behavior = EndBehavior::Loop);

  IPath *getPath() const noexcept { return m_path; }
  void setPath(IPath *path) noexcept { m_path = path; }

  float getProgress() const noexcept { return m_progress; }
  void setProgress(float progress) noexcept { m_progress = progress; }

  float getSpeed() const noexcept { return m_speed; }
  void setSpeed(float speed) noexcept { m_speed = speed; }

  EndBehavior getEndBehavior() const noexcept { return m_endBehavior; }
  void setEndBehavior(EndBehavior behavior) noexcept { m_endBehavior = behavior; }

private:
  IPath *m_path = nullptr;
  float m_progress = 0.0f;
  float m_speed = 0.0f;
  EndBehavior m_endBehavior = EndBehavior::Loop;
};

class Gate {
public:
  Gate(const ci::vec2 &position, float radius, int noteId);

  const ci::vec2 &getPosition() const noexcept { return m_position; }
  void setPosition(const ci::vec2 &position) noexcept { m_position = position; }

  float getRadius() const noexcept { return m_radius; }
  void setRadius(float radius) noexcept { m_radius = radius; }

  int getNoteId() const noexcept { return m_noteId; }
  void setNoteId(int noteId) noexcept { m_noteId = noteId; }

private:
  ci::vec2 m_position{};
  float m_radius = 0.0f;
  int m_noteId = 0;
};
