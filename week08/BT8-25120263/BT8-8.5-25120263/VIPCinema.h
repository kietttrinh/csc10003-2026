#ifndef VIPCINEMA_H
#define VIPCINEMA_H

#include "Cinema.h"

class VIPCinema : public Cinema
{
private:
    static int BASE_PRICE;

public:
    using Cinema::calculatePrice;
    using Cinema::bookSeat;
    double calculatePrice(int, int, const std::string&) const;      
    bool bookSeat(int, int, const std::string&);

public:
    VIPCinema();
    VIPCinema(int, int);
    ~VIPCinema();
};

int VIPCinema::BASE_PRICE = 15;

VIPCinema::VIPCinema() : Cinema() {}

VIPCinema::VIPCinema(int rows, int cols) : Cinema(rows, cols, BASE_PRICE) {}

VIPCinema::~VIPCinema() {}

double VIPCinema::calculatePrice(int row, int col, const std::string& day) const
{
    double total = Cinema::calculatePrice(row, col);
    if (day == "Thursday") total *= 0.8;
    return total;
}

bool VIPCinema::bookSeat(int row, int col, const std::string& day)
{
    return sell(row, col, calculatePrice(row, col, day));
}

#endif //VIPCINEMA_H
