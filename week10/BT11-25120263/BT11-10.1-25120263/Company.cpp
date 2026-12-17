#include "Company.h"

Company::Company() {}

Company::~Company()
{
    for (Employee* e : m_list) delete e;
}

bool Company::input()
{
    int n;
    std::cout << "Number of employees = ";
    if (!(std::cin >> n)) return false;
    for (int i = 0; i < n; ++i)
    {
        std::cout << "Employee #" << i + 1 << ":\n";
        Employee* e = nullptr;
        while (!e && std::cin)
        {
            char kind;
            std::cout << "\t- Type (W = worker, O = officer): ";
            std::cin >> kind;
            e = EmployeeFactory::create(kind);
            if (!e && std::cin) std::cout << "\t[!] Invalid, try again.\n";
        }
        if (!e) return false;
        if (!e->input())
        {
            delete e;
            return false;
        }
        m_list.push_back(e);
    }
    return true;
}

double Company::calcTotalSalaries() const
{
    double sum = 0;
    for (Employee* e : m_list) sum += e->calcIncome();
    return sum;
}
