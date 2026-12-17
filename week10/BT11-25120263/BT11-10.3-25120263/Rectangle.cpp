#include "Rectangle.h"

Rectangle::Rectangle() : m_height(0), m_width(0) {}

bool Rectangle::input()
{
    std::cout << "\t+ Enter height, width = ";
    return static_cast<bool>(std::cin >> m_height >> m_width);
}

double Rectangle::calcArea() const
{
    return m_height * m_width;
}