#pragma once

struct Vec2 {
  double x;
  double y;

  Vec2 operator+(const Vec2 &other) { return {x + other.x, y + other.y}; }
  Vec2 &operator+=(const Vec2 &other) {
    x += other.x;
    y += other.y;
    return *this;
  }
  Vec2 operator*(const double &scalar) { return {x * scalar, y * scalar}; }
  Vec2 &operator*=(const double &scalar) {
    x *= scalar;
    y *= scalar;
    return *this;
  }
};
