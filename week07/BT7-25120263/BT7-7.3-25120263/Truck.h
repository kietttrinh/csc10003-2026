#ifndef TRUCK_H
#define TRUCK_H

#include "Vehicle.h"

class Truck : public Vehicle
{
private:
    static constexpr float BASE_RATE = 20.f;
    static constexpr float EXTRA_RATE = 1.f;
    static constexpr float WEIGHT_UNIT = 1000.f;

public: 
    Truck() : Vehicle(BASE_RATE, EXTRA_RATE, WEIGHT_UNIT) {}
};

#endif //TRUCK_H
