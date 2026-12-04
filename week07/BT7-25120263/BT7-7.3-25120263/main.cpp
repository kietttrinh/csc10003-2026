#include "MotorBike.h"
#include "Truck.h"

int main() 
{
    MotorBike motor;
    motor.addFuel(7);
    motor.addGoods(10);
    motor.run(300);
    std::cout << "MotorBike's fuel left = " << motor.getFuel() << "\n";

    Truck truck;
    truck.addFuel(70);
    truck.addGoods(3000);
    truck.run(300);
    std::cout << "Truck's fuel left = " << truck.getFuel() << "\n";

    return 0;
}