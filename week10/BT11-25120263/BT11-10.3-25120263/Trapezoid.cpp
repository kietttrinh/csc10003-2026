#include "Trapezoid.h"

Trapezoid::Trapezoid() : m_base1(0), m_base2(0), m_height(0) {}

bool Trapezoid::input()
{
    std::cout << "\t+ Paralled side 1, parallel side 2, height: ";
    return static_cast<bool>(std::cin >> m_base1 >> m_base2 >> m_height);
}

double Trapezoid::calcArea() const
{
    return (m_base1 + m_base2) / 2 * m_height;
}

double Trapezoid::discountRate() const
{
    return 0.05;
}