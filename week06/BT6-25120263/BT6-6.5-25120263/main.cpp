#include "method.h"

int main() 
{
    std::vector<Student> students = {
        {"John", 7}, {"Eve", 9}, {"Ander", 7},
        {"Dora", 8}, {"Tom", 7}, {"Alex", 9}
    };

    std::vector<std::pair<double, int>> list = countGPAGroup(students);

    for (auto &x : list)
        std::cout << "GPA " << x.first << ": " << x.second << " students.\n";
    return 0;
}