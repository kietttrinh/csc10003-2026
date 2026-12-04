#include "VIPCinema.h"
#include "StandardCinema.h"

int main()
{
    VIPCinema vip(5, 4);
    StandardCinema standard(3, 10);

    // test
    std::cout << "VIP(0, 2): " << vip.calculatePrice(0, 2) << "\n";
    std::cout << "VIP(0, 2) on Thursday: " << vip.calculatePrice(0, 2, "Thursday") << "\n";
    std::cout << "Standard (0, 0): " << standard.calculatePrice(0, 0) << "\n";

    std::cout << "Book VIP(0, 2) on Thursday: " << (vip.bookSeat(0, 2, "Thursday") ? "done" : "failed") << "\n";
    std::cout << "Book VIP(0, 2) again: " << (vip.bookSeat(0, 2) ? "done" : "failed") << "\n";
    std::cout << "Book Standard(1, 1): " << (standard.bookSeat(1, 1) ? "done" : "failed") << "\n";

    std::cout << "VIP(0, 2) is empty? " << (vip.isEmpty(0, 2) ? "yes\n" : "no\n");
    std::cout << "Standard (0, 0) is empty? " << (standard.isEmpty(0, 2) ? "yes\n" : "no\n");

    std::cout << "Total sales (standard): " << standard.totalSales() << "\n";
    std::cout << "Total sales (VIP): " << vip.totalSales() << "\n";

    return 0;
}