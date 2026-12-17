#include "TypeA.h"

TypeA::TypeA() : m_serviceFee(0) {}

bool TypeA::input() 
{
    if (!Room::input()) return false;
    std::cout << "\t+ Additional service fees = ";
    return static_cast<bool>(std::cin >> m_serviceFee);
}

double TypeA::calcPrices() const
{
    return rent(300, true) + m_serviceFee;
}