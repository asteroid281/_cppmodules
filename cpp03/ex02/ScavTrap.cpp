#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap("Default") {
	std::cout << "ScavTrap default constructor called" << std::endl;
	mana = 50;
	damage = 20;
}

ScavTrap::ScavTrap(std::string n) : ClapTrap(n) {
	std::cout << "ScavTrap constructor called" << std::endl;
	mana = 50;
	damage = 20;
}

ScavTrap::ScavTrap(ScavTrap& other) : ClapTrap(other) {
	std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap::~ScavTrap() {
	std::cout << "ScavTrap destructor called" << std::endl;
}

ScavTrap&	ScavTrap::operator=(ScavTrap& other) {
	std::cout << "ScavTrap copy assignment constructor called" << std::endl;
	if (this == &other)
		return (*this);
	name = other.name;
	health = other.health;
	mana = other.mana;
	damage = other.damage;
	return (*this);
}

void	ScavTrap::attack(const std::string& target) {
	if (!health) {
		std::cout << "ScavTrap " << name << " cannot attack because the " << name << " is dead." << std::endl;
		return ;
	}
	else if(!mana) {
		std::cout << "ScavTrap " << name << " cannot be repaired due to lack of mana." << std::endl;
		return ;
	}
	mana--;
	std::cout << "ScavTrap " << name << " attacks ";
	std::cout << target << ", causing " << damage;
	std::cout << " points of damage!" << std::endl;
}

void	ScavTrap::guardGate() {
	if (!health) {
		std::cout << "ScavTrap " << name << " cannot be in gate keeper mode because the " << name << " is dead." << std::endl;
		return ;
	}
	else if(!mana) {
		std::cout << "ScavTrap " << name << " cannot be in gate keeper mode because the " << name << " has no mana." << std::endl;
		return ;
	}
	else{
		mana--;
		std::cout << "ScavTrap " << name << " is now in gate keeper mode!" << std::endl;
	}
}
