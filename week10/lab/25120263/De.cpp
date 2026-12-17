#include "De.hpp"

int De::totalMilk = 0, De::count = 0;

int De::makeMilk()
{
    int milk = GS::makeMilk();
    De::totalMilk += milk;
    return milk;
}

int De::getMilk()
{
    return De::totalMilk;
}

int De::getAmount() 
{
    return De::count;
}

De::~De()
{
    De::count--;
}