#include "GS.hpp"

int GS::totalMilk = 0, GS::totalAnimal = 0;

int GS::generate(int lower, int upper)
{
    std::random_device rd;
    std::mt19937_64 gen(rd());
    std::uniform_int_distribution<int> dist(lower, upper);

    return dist(gen);
}

GS::GS(int maxMilk, int maxChild, const std::string& sound, Kind kind)
{
    if (maxMilk >= 0 && maxChild >= 0 && sound != "")
    {
        m_MAX_MILK = maxMilk;
        m_MAX_CHILD = maxChild;
        m_sound = sound;
        m_kind = kind;
    }
    GS::totalAnimal++;
}

int GS::getMilk() 
{ 
    return GS::totalMilk; 
}

int GS::getAmount() 
{ 
    return GS::totalAnimal; 
}

std::string GS::talk()
{
    return m_sound;
}

int GS::makeMilk()
{
    int milk = generate(0, m_MAX_MILK);
    totalMilk += milk;
    return milk;
}

int GS::giveBirth()
{
    return generate(1, m_MAX_CHILD);
}

GS::~GS()
{
    GS::totalAnimal--;
}

Kind GS::getKind()
{
    return m_kind;
}