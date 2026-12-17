#include "Cuu.hpp"

int Cuu::totalMilk = 0, Cuu::count = 0;

int Cuu::makeMilk() 
{
    int milk = GS::makeMilk();
    Cuu::totalMilk += milk;
    return milk;
}

int Cuu::getMilk()
{
    return Cuu::totalMilk;
}

int Cuu::getAmount()
{
    return Cuu::count;
}

Cuu::~Cuu()
{
    Cuu::count--;
}