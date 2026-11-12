#include "method.h"

int main() 
{
    try
    {
        const char* inputFile = "input.txt";
        const char* outputFile = "output.txt";
        filterPrime(inputFile, outputFile);
        std::cout << "Completed. Check " << outputFile << " for results." << "\n";
    }
    catch(const std::exception& e)
    {
        std::cerr << e.what() << '\n';
    }

    return 0;
}