#include "Room.h"


Room::Room() : m_days(0) {}

Room::~Room() {}

bool Room::input()
{
    std::cout << "\t+ Renting days = ";
    return static_cast<bool>(std::cin >> m_days);
}

double Room::rent(double unitPrice, bool discount) const
{
    if (!discount || m_days < 10) return m_days * unitPrice;
    return unitPrice * 9 + unitPrice * 0.9 * (m_days - 9);
}



