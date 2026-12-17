#ifndef RECTANGLE_H
#define RECTANGLE_H     

#include "Shape.h"
#include <iostream>

class Rectangle : public Shape
{
private:
    double m_height, m_width;
public:
    Rectangle();
    bool input();
    double calcArea() const;
};  
#endif //RECTANGLE_H
