#include "Animal.h"

void race(Animal* a1, Animal* a2)
{
    int cmp = a1->compare(*a2);

    std::cout << a1->getName() << " vs. " << a2->getName() << ":\n";

    if (cmp == -1)
    {
        std::cout << "\t+ " << a2->getName() << " wins race!\n";
    }
    else if (cmp == 1)
    {
        std::cout << "\t+ " << a1->getName() << " wins race!\n";
    }
    else 
    {
        std::cout << "\t+ " << "Draw!\n";
    }
}

int main()
{
    Horse horse;
    Human human;
    race(&human, &horse);
    race(&horse, &human);
    race(&human, &human);

    return 0;
}