#include "EmployeeFactory.h"

Employee* EmployeeFactory::create(char kind)
{
    switch (toupper(kind))
    {
        case 'W': return new Worker();
        case 'O': return new Officer();
        default: return nullptr;
    }
}
