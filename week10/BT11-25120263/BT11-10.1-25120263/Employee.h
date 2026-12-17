#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
#include <string>

class Employee
{
protected:
    static const int CURRENT_YEAR = 2026;

    std::string m_name;
    int m_getInYear;

public:
    Employee();
    virtual ~Employee();

    virtual bool input();
    virtual double calcSalary() const = 0;

    double calcBonus() const;
    double calcIncome() const;
};

#endif //EMPLOYEE_H
