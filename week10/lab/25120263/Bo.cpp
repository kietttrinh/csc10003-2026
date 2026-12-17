#include "Bo.hpp"

int Bo::totalMilk = 0, Bo::count = 0;

int Bo::makeMilk() 
{
    int milk = GS::makeMilk();
    Bo::totalMilk += milk;
    return milk;
}

int Bo::getMilk() 
{
    return Bo::totalMilk;
}

int Bo::getAmount()
{
    return Bo::count;
}

Bo::~Bo()
{
    Bo::count--;
}
