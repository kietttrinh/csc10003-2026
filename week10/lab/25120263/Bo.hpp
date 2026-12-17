#ifndef COW_H
#define COW_H

#include "GS.hpp"

class Bo : public GS
{
public:
    static int totalMilk, count;
    Bo() : GS(20, 10, "Mooh mooh!", Kind::Cow) { Bo::count++; }
    ~Bo();

    int makeMilk();
    int getMilk();
    int getAmount();
};

#endif //COW_H
