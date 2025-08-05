#include "Zombie.hpp"

Zombie* newZombie(std::string);
void    randomChump(std::string);

int main() {
    Zombie z2("StackFred");
    z2.announce();
    Zombie* z1 = newZombie("HeapZombie");
    z1->announce();
    delete z1;
    randomChump("StackZombie");

    std::cout << &z1 << std::endl;
    std::cout << z1 << std::endl;

    return 0;
}
