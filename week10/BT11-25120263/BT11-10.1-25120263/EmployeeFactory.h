#ifndef EMPLOYEEFACTORY_H
#define EMPLOYEEFACTORY_H

#include "Employee.h"
#include "Worker.h"
#include "Officer.h"
#include <cctype>

class EmployeeFactory
{
public:
    static Employee* create(char kind);
};

#endif //EMPLOYEEFACTORY_H
