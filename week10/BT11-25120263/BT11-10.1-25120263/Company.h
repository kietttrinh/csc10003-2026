#ifndef COMPANY_H
#define COMPANY_H

#include <vector>
#include "Employee.h"
#include "EmployeeFactory.h"

class Company
{
private:
    std::vector<Employee*> m_list;

public:
    Company();
    ~Company();

    Company(const Company&) = delete;
    Company& operator=(const Company&) = delete;

    bool input();
    double calcTotalSalaries() const;
};

#endif //COMPANY_H
