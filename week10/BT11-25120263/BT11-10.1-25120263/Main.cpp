#include "Company.h"

int main()
{
    Company company;
    if (!company.input())
    {
        std::cerr << "[!] Invalid input.\n";
        return 1;
    }
    std::cout << "Total salaries: $" << company.calcTotalSalaries() << "\n";
    return 0;
}
