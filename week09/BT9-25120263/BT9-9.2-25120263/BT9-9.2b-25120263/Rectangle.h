#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Point.h"
#include "Shape.h"

class Rectangle : public Shape
{
private:
    Point m_topLeft, m_bottomRight;

public:
    void printShapes();

public:
    Rectangle() : m_topLeft(Point()), m_bottomRight(Point()) {}
    Rectangle(Point, Point);
    ~Rectangle() {};
};

Rectangle::Rectangle(Point topL, Point bottomR) : Rectangle()
{
    m_topLeft = topL;
    m_bottomRight = bottomR;
}

void Rectangle::printShapes()
{
    std::cout << "Rectangle\n" << 
            "\t+ topLeft = " << m_topLeft << "\n" <<
            "\t+ bottomRight = " << m_bottomRight << "\n";
}

#endif //RECTANGLE_H