#ifndef SHAPEFACTORY_H
#define SHAPEFACTORY_H

#include "Shape.h"
#include "Rectangle.h"
#include "Trapezoid.h"
#include <cctype>

class ShapeFactory
{
public:
    static Shape* create(char kind);
};

#endif //SHAPEFACTORY_H
