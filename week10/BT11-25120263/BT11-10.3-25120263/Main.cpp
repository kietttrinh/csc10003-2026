#include "Company.h"

int main()
{
    Company company;
    if (!company.input())
    {
        std::cerr << "[!] Invalid input.\n";
        return 1;
    }
    std::cout << "Total area: " << company.calcTotalArea() << "\n";
    std::cout << "Total prices: $" << company.calcTotalPrices() << "\n";
    return 0;
}
