#include "GS.hpp"
#include "Bo.hpp"
#include "Cuu.hpp"
#include "De.hpp"
#include <vector>
#include <iterator>
#include <numeric>     // iota
#include <algorithm>   // swap

GS* create(Kind kind)
{
    switch (kind)
    {
        case Kind::Cow: return new Bo();
        case Kind::Sheep: return new Cuu();
        default: return new De();
    }
}

void info(const std::vector<GS*>& v)
{
    int n[3] = {0, 0, 0};
    for (GS* g : v) 
        n[(int)g->getKind()]++;

    std::cout << "\n====== Analyze ======\n"
              << "Total animals: " << v.size() << "\n"
              << "\t+ Cow: "   << n[0] << "\n"
              << "\t+ Sheep: " << n[1] << "\n"
              << "\t+ Goat: "  << n[2] << "\n"
              << "Total milk: " << GS::totalMilk << " liters\n";
}

void destroy(GS* g)
{
    switch (g->getKind())
    {
        case Kind::Cow: delete static_cast<Bo*>(g); break;
        case Kind::Sheep: delete static_cast<Cuu*>(g); break;
        case Kind::Goat: delete static_cast<De*>(g); break;
    }
}

int createMilk(GS* g)
{
    switch (g->getKind())
    {
        case Kind::Cow:
            return static_cast<Bo*>(g)->makeMilk();
        case Kind::Sheep: 
            return static_cast<Cuu*>(g)->makeMilk();
        case Kind::Goat: 
            return static_cast<De*>(g)->makeMilk();
    }

    return 0;
}

// Fisher-Yates shuffle
std::vector<int> pickDistinct(int n, int k)
{
    std::vector<int> ids(n);
    std::iota(ids.begin(), ids.end(), 0);
    for (int i = 0; i < k; ++i)
        std::swap(ids[i], ids[GS::generate(i, n - 1)]);
    ids.resize(k);
    return ids;
}

int main()
{
    // a)
    std::vector<GS*> farm;

    for (int type = 0; type < 3; ++type)
    {
        int amount = GS::generate(1, 10);
        for (int j = 0; j < amount; ++j)
            farm.push_back(create((Kind)type));
    }
    info(farm);

    // b) farm cry
    std::cout << "\n====== Talk ======" << "\n";
    for (size_t i = 0; i < farm.size(); ++i)
        std::cout << farm[i]->talk() << "\n";
    
    // c)    
    std::cout << "\n====== Create Milk ======" << "\n";
    int milk[3] = {0, 0, 0};
    int n = farm.size();
    int k = GS::generate(1, n);

    for (int idx : pickDistinct(n, k))
    {
        int lit = createMilk(farm[idx]);
        milk[(int)farm[idx]->getKind()] += lit;
        std::cout << "Animal #" << idx << " gave " << lit << " liters\n";
    }
    std::cout << "\n\t* Cows: " << milk[0] << " liters.\n" 
             << "\t* Sheep: " << milk[1] << " liters.\n"
             << "\t* Goats: " << milk[2] << " liters.\n"
             << "\t* Total = " << milk[0] + milk[1] + milk[2] << " liters.\n";


    info(farm);

    std::cout << "\n====== Give Birth ======" << "\n";        
    int child[3] = {0, 0, 0};
    n = farm.size();
    k = GS::generate(1, n);
    for (int idx : pickDistinct(n, k))
    {
        Kind kind = farm[idx]->getKind();
        int amount = farm[idx]->giveBirth();
        child[(int)kind] += amount;
        for (int c = 0; c < amount; ++c)
            farm.push_back(create(kind));

        std::cout << "Animal #" << idx << " gave birth to " << amount << "\n";
    }

    std::cout << "\n\t* Cows: " << child[0] << " children.\n" 
             << "\t* Sheep: " << child[1] << " children.\n"
             << "\t* Goats: " << child[2] << " children.\n"
             << "\t* Total = " << child[0] + child[1] + child[2] << " children.\n";

    info(farm);

    std::cout << "\n[check] vector=" << farm.size()
            << " static=" << GS::totalAnimal
            << " sum=" << Bo::count + Cuu::count + De::count << "\n";


    // avoid memory leak
    for (GS* g : farm)
        destroy(g);
    return 0;
}