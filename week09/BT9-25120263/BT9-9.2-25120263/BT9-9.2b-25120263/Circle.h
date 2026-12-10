#ifndef CIRCLE_H
#define CIRCLE_H

#include "Point.h"
#include "Shape.h"

class Circle : public Shape
{
private:
    Point m_center;
    double m_radius;

public:
    void printShapes();

public:
    Circle () : m_center(Point()), m_radius(0) {}
    Circle(Point, double);
    ~Circle() {};
};

Circle ::Circle (Point center, double r) : Circle()
{
    m_center = center;
    m_radius = r;
}

void Circle::printShapes()
{
    std::cout << "Circle:\n" <<
                "\t+ Center = " << m_center << "\n" <<
                "\t+ Radius = " << m_radius << "\n";
}


#endif //CIRCLE_H
