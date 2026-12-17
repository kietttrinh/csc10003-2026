#include "Worker.h"

Worker::Worker() : m_products(0) {}

bool Worker::input()
{
    if (!Employee::input()) return false;
    std::cout << "\t+ Amount of products = ";
    return static_cast<bool>(std::cin >> m_products);
}

double Worker::calcSalary() const
{
    return m_products * 10;
}
