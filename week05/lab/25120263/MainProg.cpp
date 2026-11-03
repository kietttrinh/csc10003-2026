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
        float x, y;
        std::cout << "Enter start point (x y) = ";
        std::cin >> x >> y;
        Point* start = new Point(x, y);

        std::cout << "Enter end point (x y) = ";
        std::cin >> x >> y;
        Point* end = new Point(x, y);

        std::cout << "Distance = " << Point::CalcDistance(start, end) << "\n";

        Point new_point(*start);
        std::cout << "'new_point' info (copy from start point): ";
        new_point.showInfo();

        delete start;
        delete end;

        int n; 
        std::cout << "Enter amount points = ";
        std::cin >> n;
        Point* temp = new Point[n]();

        std::cout << "Amount points = " << Point::InstanceCount << "\n"; 

        delete[] temp;

        std::cout << "Amount points (after deleted) = " << Point::InstanceCount << "\n"; 


        // LINE
        std::cout << "\n";
        std::cout << "Enter start point (x y) = ";
        std::cin >> x >> y;
        start = new Point(x, y);

        std::cout << "Enter end point (x y) = ";
        std::cin >> x >> y;
        end = new Point(x, y);

        Line line(start, end);
        std::cout << "'line' info:\n";
        line.showInfo();

        Line new_line(line);
        std::cout << "'new_line' info:\n";
        new_line.showInfo();

        std::cout << "Amount line(s) = " << Line::InstanceCount << "\n";

        delete start;
        delete end;

        // RECTANGLE
        std::cout << "\n";
        std::cout << "Enter topLeft point (x y) = ";
        std::cin >> x >> y;
        Point* topLeft = new Point(x, y);

        std::cout << "Enter bottomRight point (x y) = ";
        std::cin >> x >> y;
        Point* bottomRight = new Point(x, y);

        Rectangle rec(topLeft, bottomRight);

        std::cout << "'rec' info:\n";
        rec.showInfo();

        Rectangle new_rec(rec);
        std::cout << "'new_rec' info:\n";
        new_rec.showInfo();

        std::cout << "Amount rectangle(s) = " << Rectangle::InstanceCount << "\n";

        delete topLeft;
        delete bottomRight;

        // DYNAMIC ARRAY
        std::cout << "\n";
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
        
        std::cout << "'arr' info:\n";
        arr.showInfo();

        DynamicArray new_arr(arr);
        std::cout << "'new_arr' info:\n";
        new_arr.showInfo();

    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}