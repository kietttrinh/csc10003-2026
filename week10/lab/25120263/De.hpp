#ifndef GOAT_H
#define GOAT_H

#include "GS.hpp"

class De : public GS
{
public:
    static int totalMilk, count;
    De() : GS(10, 2, "Maa maa!", Kind::Goat) { De::count++; }
    ~De();

    int makeMilk();
    int getMilk();
    int getAmount();
};

#endif //GOAT_H