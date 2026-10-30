#include "Point.h"

Point::Point() : m_x(0), m_y(0) {}

Point::Point(float x, float y) : m_x(x), m_y(y) {}

Point::~Point() {

}

float Point::CalcDistanceTo(const Point& other)
{
    float dx = m_x - other.m_x;
    float dy = m_y - other.m_y;

    return std::sqrt(dx * dx + dy * dy);
}

