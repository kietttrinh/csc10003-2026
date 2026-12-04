#ifndef STANDARDCINEMA_H
#define STANDARDCINEMA_H

#include "Cinema.h"

class StandardCinema : public Cinema
{
private:
    static int BASE_PRICE;

public:
    StandardCinema();
    StandardCinema(int, int);
    ~StandardCinema();
};

int StandardCinema::BASE_PRICE = 10;

StandardCinema::StandardCinema() : Cinema() {}

StandardCinema::StandardCinema(int row, int col) : Cinema(row, col, BASE_PRICE) {}

StandardCinema::~StandardCinema() {}

#endif //STANDARDCINEMA_H
