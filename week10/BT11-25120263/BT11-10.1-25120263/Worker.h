#ifndef WORKER_H
#define WORKER_H

#include "Employee.h"

class Worker : public Employee
{
private:
    int m_products;

public:
    Worker();
    bool input();
    double calcSalary() const;
};

#endif //WORKER_H
