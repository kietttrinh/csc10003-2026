#ifndef SHEEP_H 
#define SHEEP_H

#include "GS.hpp"

class Cuu : public GS
{
public:
    static int totalMilk, count;
    Cuu() : GS(5, 2, "Baa baa!", Kind::Sheep) { Cuu::count++; }
    ~Cuu();

    int makeMilk();
    int getMilk();
    int getAmount();
};

#endif //SHEEP_H
