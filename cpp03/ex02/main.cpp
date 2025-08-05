#include "FragTrap.hpp"

int main() {
	FragTrap	character("Rogue");
	ClapTrap	character2("Mage");

	character.highFivesGuys();

	for(int i = 0; i < 52; i++)
		character.attack("Warrior");
	
	for(int i = 0; i < 15; i++)
		character2.attack("Druid");

	std::cout << std::endl;

	character2.takeDamage(30);
	character2.beRepaired(10);

	character.highFivesGuys();
	character.takeDamage(9);
	character.takeDamage(1);
	character.takeDamage(1);
	character.beRepaired(1);
	character.attack("Warrior");
	character.highFivesGuys();
	return (0);
}