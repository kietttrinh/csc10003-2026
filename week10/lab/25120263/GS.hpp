#ifndef LIVESTOCK_H
#define LIVESTOCK_H

#include <iostream>
#include <string>
#include <random>

enum class Kind { Cow, Sheep, Goat };

class GS
{
public:
    static int totalMilk, totalAnimal;

    static int generate(int lower, int upper);

protected:
    int m_MAX_MILK;
    int m_MAX_CHILD;
    std::string m_sound;

    Kind m_kind;

    GS(int maxMilk, int maxChild, const std::string& sound, Kind kind);
    
public:
    int makeMilk();
    int giveBirth();
    
    int getMilk();
    int getAmount();
    std::string talk();

    Kind getKind();
    ~GS();
};

#endif //LIVESTOCK_H