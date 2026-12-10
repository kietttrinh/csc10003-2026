#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>
#include <iostream>

class Animal
{
private:
    double m_speed; 

public:
    int compare(const Animal& a) // -1: <; 0: =; 1: >
    {
        return ((m_speed < a.m_speed) ? -1 : 
                ((m_speed > a.m_speed) ? 1 : 0));
    }

    virtual std::string getName() = 0;

protected:
    Animal() : m_speed(0) {}
    Animal(double speed) : Animal() { if (speed > 0) m_speed = speed; }
    virtual ~Animal() {}
};

// Cheetah
class Cheetah : public Animal
{
public:
    Cheetah() : Animal(100) {}

    std::string getName() 
    {
        return "Cheetah";
    }
};

// Antelope
class Antelope : public Animal
{
public:
    Antelope() : Animal(80) {}

    std::string getName() 
    {
        return "Antelope";
    }
};

// Lion
class Lion : public Animal
{
public:
    Lion() : Animal(70) {}

    std::string getName() 
    {
        return "Lion";
    }
};

// Dog
class Dog : public Animal
{
public:
    Dog() : Animal(60) {}

    std::string getName() 
    {
        return "Dog";
    }
};

// Human
class Human : public Animal
{
public:
    Human() : Animal(30) {}

    std::string getName() 
    {
        return "Human";
    }
};


// Horse
class Horse : public Animal
{
public:
    Horse() : Animal(60) {}

    std::string getName() 
    {
        return "Horse";
    }
};
#endif //ANIMAL_H
