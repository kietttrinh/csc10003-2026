#ifndef POINT_H
#define POINT_H

#include <cmath>
#include <exception>
#include <iostream>

class Point
{
public:
    static int InstanceCount;

private:
    float m_x, m_y;

public:
    const float X() const { return m_x; }
    const float Y() const { return m_y; }
    void SetX(const float value) { m_x = value; }
    void SetY(const float value) { m_y = value; }
    void showInfo() const;
    Point& operator=(Point); // operator=

public:
    Point();
    Point(const float, const float);
    Point(const Point&); // copy constructor
    ~Point(); // destructor

public:
    float CalcDistanceTo(const Point* other) const;

public:
    static float CalcDistance(const Point* a, const Point* b);
};

#endif //