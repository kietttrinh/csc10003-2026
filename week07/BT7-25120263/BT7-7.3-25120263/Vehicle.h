#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>

class Vehicle
{
private:
    float m_fuel; // litters of fuel per 100km
    float m_weight; // weight of goods
    float m_baseRate;
    float m_extraRate;
    float m_weightUnit; // for extra rate

    float fuelPer100km();

protected:
    Vehicle(float baseRate, float extraRate, float weightUnit) : m_fuel(0), m_weight(0), m_baseRate(baseRate), m_extraRate(extraRate), m_weightUnit(weightUnit) {}
    
public:
    bool addFuel(float fuel);    
    bool addGoods(float weight);    
    bool removeGoods(float weight);
    bool run(float km);
    float getFuel() { return m_fuel; }
    float getWeight() { return m_weight; }
};

float Vehicle::fuelPer100km() 
{
    return m_baseRate + (m_extraRate * (m_weight / m_weightUnit));
}

bool Vehicle::addFuel(float fuel)
{
    if (fuel <= 0) return false;
    m_fuel += fuel;
    return true;
}

bool Vehicle::addGoods(float weight)
{
    if (weight <= 0) return false;
    m_weight += weight;
    return true;
}

bool Vehicle::removeGoods(float weight)
{
    if (weight <= 0 || weight > m_weight) return false;
    m_weight -= weight;
    return true;
}

bool Vehicle::run(float km) 
{
    if (km < 0) return false;
    float needed = fuelPer100km() * km / 100.f;
    if (needed > m_fuel) return false;
    m_fuel -= needed;
    return true;
}

#endif //VEHICLE_H
