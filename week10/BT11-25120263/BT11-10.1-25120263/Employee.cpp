#include "Employee.h"

Employee::Employee() : m_name(""), m_getInYear(CURRENT_YEAR) {}

Employee::~Employee() {}

bool Employee::input()
{
    std::cout << "\t+ Name = ";
    if (!std::getline(std::cin >> std::ws, m_name)) return false;
    std::cout << "\t+ Get-in year = ";
    if (!(std::cin >> m_getInYear)) return false;
    if (m_getInYear > CURRENT_YEAR)
    {
        std::cout << "\t[!] Get-in year can't be after " << CURRENT_YEAR << ".\n";
        return false;
    }
    return true;
}

double Employee::calcBonus() const
{
    return 100 + 10 * (CURRENT_YEAR - m_getInYear);
}

double Employee::calcIncome() const
{
    return calcSalary() + calcBonus();
}
