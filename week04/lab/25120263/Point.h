#ifndef POINT_H
#define POINT_H

#include <cmath>
#include <exception>

class Point
{
private:
    float m_x, m_y;

public:
    float X() { return m_x; }
    float Y() { return m_y; }
    void SetX(float value) { m_x = value; }
    void SetY(float value) { m_y = value; }
    float CalcDistanceTo(const Point& other);

public:
    Point();
    Point(float, float);
    ~Point();

};

#endif //