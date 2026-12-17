#ifndef TYPEA_H
#define TYPEA_H

#include "Room.h"

class TypeA : public Room
{
private:
    double m_serviceFee;

public:
    TypeA();
    bool input();
    double calcPrices() const;
};

#endif //TYPEA_H
