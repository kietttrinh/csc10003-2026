#ifndef ROOMFACTORY_H
#define ROOMFACTORY_H

#include "Room.h"
#include "TypeA.h"
#include "TypeB.h"
#include "TypeC.h"
#include <cctype>

class RoomFactory
{
public:
    static Room* create(char kind);
};

#endif //ROOMFACTORY_H
