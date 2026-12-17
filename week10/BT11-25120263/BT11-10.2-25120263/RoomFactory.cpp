#include "RoomFactory.h"

Room* RoomFactory::create(char kind)
{
    switch (toupper(kind))
    {
        case 'A': return new TypeA();
        case 'B': return new TypeB();
        case 'C': return new TypeC();
        default: return nullptr;
    }
}