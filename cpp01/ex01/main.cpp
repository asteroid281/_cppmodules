#include "Zombie.hpp"

Zombie* zombieHorde(int, std::string);

int main() {
    int N = 5;
    Zombie* horde = zombieHorde(N, "Zombie");
    for (int i = 0; i < N; i++) {
        horde[i].announce();
    }
    std::cout << horde << std::endl;
    std::cout << &horde[0] << std::endl;
    std::cout << &horde[1] << std::endl;
    std::cout << &horde[2] << std::endl;
    std::cout << &horde[3] << std::endl;
    std::cout << &horde[4] << std::endl;
    
    delete[] horde;
    return 0;
}
