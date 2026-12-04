#include "Point.h"
#include "DynamicArr.h"
#include "Line.h"
#include "Rectangle.h"
#include "Circle.h"
#include "Tokenizer.h"

// initialize
int Point::InstanceCount = 0;
int Line::InstanceCount = 0;
int Rectangle::InstanceCount = 0;

int main() 
{
    try
    {
        std::string line = "10, 9, 8, 7, 6, 5";
        std::string seperator = ", ";
        std::vector<std::string> tokens = Tokenizer::Parse(line, seperator);

        std::vector<int> numbers;

        for (auto x : tokens)
        {
            auto num = std::stoi(x);
            numbers.push_back(num);
        }

        for (auto x : numbers)
            std::cout << x << " ";

        std::cout << "\n";
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}