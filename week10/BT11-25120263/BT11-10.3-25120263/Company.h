#ifndef COMPANY_H
#define COMPANY_H

#include <vector>
#include "Land.h"

class Company {
private:
    std::vector<Land*> m_list;

public:
    Company();
    ~Company();

    Company(const Company&) = delete;
    Company& operator=(const Company&) = delete;

    bool input();
    double calcTotalArea() const;
    double calcTotalPrices() const;
};
#endif //COMPANY_H
