#include "ClapTrap.hpp"

int main() {
	ClapTrap	character("Rogue");

	for(int i = 0; i < 12; i++)
		character.attack("Warrior");

	std::cout << std::endl;
	character.takeDamage(9);
	character.takeDamage(1);
	character.takeDamage(1);
	character.beRepaired(1);
	character.attack("Warrior");
	return (0);
}
