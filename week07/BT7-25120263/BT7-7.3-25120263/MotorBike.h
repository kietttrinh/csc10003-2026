#ifndef MOTORBIKE_H
#define MOTORBIKE_H

#include "Vehicle.h"

class MotorBike : public Vehicle
{
private:
    static constexpr float BASE_RATE = 2.0f;
    static constexpr float EXTRA_RATE = 0.1f;
    static constexpr float WEIGHT_UNIT = 10.f;

public: 
    MotorBike() : Vehicle(BASE_RATE, EXTRA_RATE, WEIGHT_UNIT) {}
};

#endif //MOTORBIKE_H
