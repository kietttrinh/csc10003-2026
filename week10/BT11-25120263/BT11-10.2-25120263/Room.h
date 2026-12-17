#ifndef ROOM_H
#define ROOM_H

#include <iostream>

class Room 
{
protected:
    int m_days;

    double rent(double unitPrice, bool discount) const;

public:
    Room();
    virtual ~Room();
    virtual bool input();
    virtual double calcPrices() const = 0;
};

#endif //ROOM_H
