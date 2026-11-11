#include "Point.h"
#include "DynamicArr.h"
#include "Line.h"
#include "Rectangle.h"

// initialize
int Point::InstanceCount = 0;
int Line::InstanceCount = 0;
int Rectangle::InstanceCount = 0;

int main() 
{
    try
    {
        // POINT
        Point p;
        std::cin >> p;
        std::cout << p;

        // LINE
        std::cout << "\n";
        Line l;
        std::cin >> l;
        std::cout << l;

        // RECTANGLE
        std::cout << "\n";
        Rectangle r;
        std::cin >> r; 
        std::cout << r;

        // DYNAMIC ARRAY
        std::cout << "\n\n";
        DynamicArray arr;
        std::cin >> arr;
        std::cout << arr;

    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}