#ifndef POINT_H
#define POINT_H

#include <cmath>
#include <sstream>
#include <string>
#include <iostream>

class Point {
private:
    double m_x, m_y;

public:
    friend std::istream& operator>>(std::istream& is, Point& p);
    friend std::ostream& operator<<(std::ostream& os, const Point& p);

public:
    double distance(const Point& p);
    std::string toString() const;

public:
    Point() : m_x(0), m_y(0) {}
    Point(double, double);
    ~Point();
};

Point::Point(double x, double y) : Point()
{
    m_x = x;
    m_y = y;
}

Point::~Point() {}

double Point::distance(const Point& p)
{
    double dx = this->m_x - p.m_x;
    double dy = this->m_y - p.m_y;

    return std::sqrt(dx * dx + dy * dy);
}

std::string Point::toString() const
{
    std::stringstream writer;
    writer << "(" << m_x << ", " << m_y << ")";
    return writer.str();
}

std::istream& operator>>(std::istream& is, Point& p)
{
    std::cout << "\tEnter x = ";
    is >> p.m_x;
    std::cout << "\tEnter y = ";
    is >> p.m_y;

    return is;
}

std::ostream& operator<<(std::ostream& os, const Point& p)
{
    os << p.toString();
    return os;
}

#endif //POINT_H
