#ifndef OFFICER_H
#define OFFICER_H

#include "Employee.h"

class Officer : public Employee
{
private:
    double m_basicSalary;
    int m_vacation;

public:
    Officer();
    bool input();
    double calcSalary() const;
};

#endif //OFFICER_H
