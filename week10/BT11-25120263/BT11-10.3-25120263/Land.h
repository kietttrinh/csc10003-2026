#ifndef LAND_H
#define LAND_H

#include <string>
#include "ShapeFactory.h"
#include <iostream>

class Land {
    std::string m_code;
    double m_pricePerSqm;
    Shape* m_shape;     
public:
    Land();
    ~Land();
    Land(const Land&) = delete;
    Land& operator=(const Land&) = delete;

    bool input();
    double calcArea() const;
    double calcPrice() const;
};

#endif