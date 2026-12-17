#include "Hotel.h"

int main()
{
    Hotel hotel;
    if (!hotel.input())
    {
        std::cerr << "[!] Invalid input.\n";
        return 1;
    }
    std::cout << "Total renting prices: $" << hotel.calcTotalPrices() << "\n";
    return 0;
}