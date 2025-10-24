#include <iostream>
#include <cstdlib>
#include <ctime>
int main() {
    std::srand(static_cast<unsigned>(std::time(nullptr)));
    std::cout << "Random numbers from 1 to 100\n";
    for (int i = 1; i <= 100; ++i) {
        int son = std::rand() % 101;
        std::cout << son << " ";
        if (i % 10 == 0)
            std::cout << "\n";}
    return 0;}