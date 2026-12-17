#include "Company.h"

Company::Company() {}

Company::~Company()
{
    for (Land* l : m_list) delete l;
}

bool Company::input()
{
    int n;
    std::cout << "Number of land properties = ";
    if (!(std::cin >> n)) return false;
    for (int i = 0; i < n; ++i)
    {
        std::cout << "Land #" << i + 1 << ":\n";
        Land* l = new Land();
        if (!l->input())
        {
            delete l;
            return false;
        }
        m_list.push_back(l);
    }
    return true;
}

double Company::calcTotalArea() const
{
    double sum = 0;
    for (Land* l : m_list) sum += l->calcArea();
    return sum;
}

double Company::calcTotalPrices() const
{
    double sum = 0;
    for (Land* l : m_list) sum += l->calcPrice();
    return sum;
}
