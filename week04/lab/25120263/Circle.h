#ifndef CIRCLE_H
#define CIRCLE_H

#include <stdexcept>
#include "Point.h"
#include <exception>

class Circle {
public:
  const float PI = 3.1415;

private:
  Point *m_center;
  float m_radius;

public:
  Point *Center();
  float Radius();
  void SetCenter(Point *value);
  void SetRadius(float value);

public:
  float Diameter();
  float Perimeter();
  float Area();

public:
  Circle(/* args */);
  ~Circle();
};

#endif //
