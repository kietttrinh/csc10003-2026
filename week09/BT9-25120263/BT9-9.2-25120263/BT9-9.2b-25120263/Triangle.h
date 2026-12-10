#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Point.h"
#include "Shape.h"

class Triangle : public Shape
{
private:
    Point m_A, m_B, m_C;

public:
    void printShapes();

public:
    Triangle (/* args */);
    Triangle(Point, Point, Point);
    ~Triangle() {};
};

Triangle::Triangle (/* args */) : m_A(Point()), m_B(Point()), m_C(Point()) {}

Triangle::Triangle(Point A, Point B, Point C) : Triangle()
{
    m_A = A;
    m_B = B; 
    m_C = C;
}

void Triangle::printShapes() 
{
    std::cout << "Triangle:\n" <<
                "\t+ Point A = " << m_A << "\n" <<
                "\t+ Point B = " << m_B << "\n" <<
                "\t+ Point C = " << m_C << "\n";
}

#endif //TRIANGLE_H