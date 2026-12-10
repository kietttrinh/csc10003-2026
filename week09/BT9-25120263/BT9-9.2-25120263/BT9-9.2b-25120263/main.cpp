#include "Shape.h"
#include "Triangle.h"
#include "Rectangle.h"
#include "Circle.h"
#include <vector>

void printShapes(std::vector<Shape*> shapes)
{
    for (auto& shape : shapes)
    {
        shape->printShapes();
    }
}

int main()
{
    std::vector<Shape*> shapes 
    {
        new Triangle({1, 1}, {2, 2}, {3, 3}), 
        new Triangle({0, 0}, {1, 1}, {2, 2}), 
        new Rectangle({0, 1}, {1, 0}),
        new Circle({0, 0}, 2)
    };

    printShapes(shapes);

    for (auto& shape : shapes) delete shape;
    return 0;
}