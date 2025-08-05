#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Default") {
	std::cout << "FragTrap default constructor called" << std::endl;
	mana = 100;
	damage = 30;
}

FragTrap::FragTrap(std::string n) : ClapTrap(n) {
	std::cout << "FragTrap constructor called" << std::endl;
	mana = 100;
	damage = 30;
}

FragTrap::FragTrap(FragTrap& other) : ClapTrap(other) {
	std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap::~FragTrap() {
	std::cout << "FragTrap destructor called" << std::endl;
}

FragTrap&	FragTrap::operator=(FragTrap& other) {
	std::cout << "FragTrap copy assignment constructor called" << std::endl;
	if (this == &other)
		return (*this);
	name = other.name;
	health = other.health;
	mana = other.mana;
	damage = other.damage;
	return (*this);
}

void	FragTrap::highFivesGuys() {
	if(!health)	{
		std::cout << "FragTrap " << name << " cannot get a high five because the " << name << " is dead." << std::endl;
		return;
	}
	else if(!mana) {
		std::cout << "FragTrap " << name << " cannot get a high five because the " << name << " has no mana." << std::endl;
		return;
	}
	else {
		mana--;
		std::cout << "FragTrap " << name << " requests a high five!" << std::endl;
	}
}
