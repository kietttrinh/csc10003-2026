#ifndef HOTEL_H
#define HOTEL_H

#include <vector>
#include "Room.h"
#include "RoomFactory.h"

class Hotel {
private:
    std::vector<Room*> m_list;

public:
    Hotel();
    ~Hotel();
    Hotel(const Hotel&) = delete;
    Hotel& operator=(const Hotel&) = delete;

    bool input();
    double calcTotalPrices() const;
};
#endif //HOTEL_H
