#include "ScavTrap.hpp"

int main() {
	ScavTrap	character("Rogue");
	ClapTrap	character2("Mage");

	character.guardGate();

	for(int i = 0; i < 52; i++)
		character.attack("Warrior");
	
	for(int i = 0; i < 15; i++)
		character2.attack("Druid");

	std::cout << std::endl;

	character2.takeDamage(30);
	character2.beRepaired(10);

	character.guardGate();
	character.takeDamage(9);
	character.takeDamage(1);
	character.takeDamage(1);
	character.beRepaired(1);
	character.attack("Warrior");
	character.guardGate();
	return (0);
}
