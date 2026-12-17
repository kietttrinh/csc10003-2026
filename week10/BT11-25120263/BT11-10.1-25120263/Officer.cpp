#include "Officer.h"

Officer::Officer() : m_basicSalary(0), m_vacation(0) {}

bool Officer::input()
{
    if (!Employee::input()) return false;
    std::cout << "\t+ Basic salary = ";
    if (!(std::cin >> m_basicSalary)) return false;
    std::cout << "\t+ Vacation days = ";
    return static_cast<bool>(std::cin >> m_vacation);
}

double Officer::calcSalary() const
{
    return m_basicSalary - m_vacation * 10;
}
