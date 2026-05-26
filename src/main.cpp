#include "vec.h"
#include <format>
#include <iostream>

int main() {
  Vec2 position{11.0, 4.0};
  Vec2 velocity(1.0, 0.7);
  Vec2 acceleration{0.1, 0.1};
  double deltaTime = 60.0;

  std::cout << std::format("Particle position (Before): x = {}, y = {}\n",
                           position.x, position.y);

  velocity += acceleration * deltaTime;

  position += velocity;

  std::cout << std::format("Particle position (After): x = {}, y = {}\n",
                           position.x, position.y);

  return 0;
}
