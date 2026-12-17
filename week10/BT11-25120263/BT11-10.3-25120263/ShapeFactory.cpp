#include "ShapeFactory.h"

Shape* ShapeFactory::create(char kind)
{
    switch (toupper(kind))
    {
        case 'R': return new Rectangle();
        case 'T': return new Trapezoid();
        default: return nullptr;
    }
}