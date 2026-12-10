#include "Triangle.h"
#include "Rectangle.h"
#include <vector>

void printShapes(std::vector<Triangle> trias, std::vector<Rectangle> recs)
{
    for (auto& shape : trias) shape.printShapes();
    for (auto& shape : recs) shape.printShapes();
}

int main()
{
    std::vector<Triangle> trias
    {
        Triangle({1, 1}, {2, 2}, {3, 3}), 
        Triangle({0, 0}, {1, 1}, {2, 2}),
    };
    std::vector<Rectangle> recs 
    {
        Rectangle({0, 1}, {1, 0}),
    };

    printShapes(trias, recs);

    return 0;
}