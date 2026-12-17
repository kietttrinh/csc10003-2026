#ifndef TRAPEZOID_H
#define TRAPEZOID_H

#include "Shape.h"
#include <iostream>

class Trapezoid : public Shape
{
private:
    double m_base1, m_base2, m_height;
public:
    Trapezoid();
    bool input();
    double calcArea() const;
    double discountRate() const;
};

#endif //TRAPEZOID_H
