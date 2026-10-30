#include "Point.h"
#include "Circle.h"
#include "DynamicArr.h"

int main() 
{
    try
    {
        // POINT
        float x, y;
        std::cout << "Enter start point (x y) = ";
        std::cin >> x >> y;
        Point* start = new Point(x, y);

        std::cout << "Enter end point (x y) = ";
        std::cin >> x >> y;
        Point* end = new Point(x, y);

        std::cout << "Distance = " << start->CalcDistanceTo(*end) << "\n";
        
        std::cout << "Enter new x of Point = "; 
        std::cin >> x;
        start->SetX(x);

        std::cout << "Enter new y of Point = "; 
        std::cin >> y;
        start->SetY(y);        

        std::cout << "New Point (x, y) = " << start->X() << " " << start->Y() << "\n";
        delete start;
        delete end;

        // CIRCLE
        std::cout << "\n";
        float r;
        std::cout << "Enter center point (x y) = ";
        std::cin >> x >> y;
        std::cout << "Enter radius = ";
        std::cin >> r;

        Circle c;
        c.SetCenter(new Point(x, y));
        c.SetRadius(r);

        std::cout << "Center (x, y) = " <<  c.Center()->X() << " " << c.Center()->Y() << "\n";
        std::cout << "Diameter = " << c.Diameter() << "\n";
        std::cout << "Perimeter = " << c.Perimeter() << "\n";
        std::cout << "Area = " << c.Area() << "\n";

        // DYNAMIC ARRAY
        std::cout << "\n";
        int n;
        std::cout << "Enter dynamic array's size = ";
        std::cin >> n;

        DynamicArray arr;
        for (int i = 0; i < n; ++i)
        {
            int temp;
            std::cout << "Array[" << i << "] = ";
            std::cin >> temp;

            arr.PushBack(temp);
        }

        // PrintArray
        arr.PrintArray();

        // Get At
        std::cout << "Enter amount of query = ";
        std::cin >> n;

        for (int i = 0; i < n; ++i)
        {
            int index;
            std::cout << "Query " << i << " at Index = "; 
            std::cin >> index;

            int value = arr.GetAt(index);

            std::cout << "- Index " << index << " = " << value << "\n";
        }
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}