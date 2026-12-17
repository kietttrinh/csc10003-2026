#include "Hotel.h"

Hotel::Hotel() {}

Hotel::~Hotel() 
{
    for (Room* r : m_list) delete r;
}

bool Hotel::input()
{
    int n;
    std::cout << "Number of rooms = ";
    if (!(std::cin >> n)) return false;
    for (int i = 0; i < n; ++i)
    {
        std::cout << "Room #" << i + 1 << ":\n";
        Room* r = nullptr;
        while (!r && std::cin)
        {
            char kind;
            std::cout << "\t- Type (A, B or C): ";
            std::cin >> kind;
            r = RoomFactory::create(kind);
            if (!r && std::cin) std::cout << "\t[!] Invalid, try again.\n";
        }
        if (!r) return false;
        if (!r->input())
        {
            delete r;
            return false;
        }
        m_list.push_back(r);
    }
    return true;
}

double Hotel::calcTotalPrices() const
{
    double sum = 0;
    for (Room* r : m_list) sum += r->calcPrices();
    return sum;
}