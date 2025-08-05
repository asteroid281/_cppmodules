#include "Zombie.hpp"

Zombie::Zombie(std::string n) : name(n) {
}

Zombie::~Zombie() {
    std::cout << name << " is destroyed" << std::endl;
}

Zombie::Zombie() {

}

void Zombie::announce() {
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}
