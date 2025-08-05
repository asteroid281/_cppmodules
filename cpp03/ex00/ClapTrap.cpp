#include "ClapTrap.hpp"

ClapTrap::ClapTrap() {
	std::cout << "ClapTrap default constructor called" << std::endl;
	name = "Default";
	health = 10;
	mana = 10;
	damage = 0;
}

ClapTrap::ClapTrap(std::string n) {
	std::cout << "ClapTrap constructor called" << std::endl;
	name = n;
	health = 10;
	mana = 10;
	damage = 0;
}

ClapTrap::ClapTrap(ClapTrap& other) {
	std::cout << "ClapTrap copy constructor called" << std::endl;
	name = other.name;
	health = other.health;
	mana = other.mana;
	damage = other.damage;
}

ClapTrap::~ClapTrap() {
	std::cout << "ClapTrap destructor called" << std::endl;
}

ClapTrap&	ClapTrap::operator=(ClapTrap& other) {
	std::cout << "ClapTrap copy assignment constructor called" << std::endl;
	if (this == &other)
		return (*this);
	name = other.name;
	health = other.health;
	mana = other.mana;
	damage = other.damage;
	return (*this);
}

void	ClapTrap::attack(const std::string& target) {
	if(!health) {
		std::cout << "ClapTrap " << name << " cannot attack because the " << name << " is dead." << std::endl;
	}
	
	else if (!mana) {
		std::cout << "ClapTrap " << name << " cannot attack due to lack of mana!" << std::endl;
		return ;
	}
	else {
		mana--;
		std::cout << "ClapTrap " << name << " attacks ";
		std::cout << target << ", causing " << damage;
		std::cout << " points of damage!" << std::endl;
	}
}

void	ClapTrap::takeDamage(unsigned int amount) {
	if (!health) {
		std::cout << "ClapTrap " << name << " is dead!" << std::endl;
		return ;
	}
	if (health > amount)
		health -= amount;
	else {
		health = 0;
		std::cout << "ClapTrap " << name << " died!" << std::endl;
		return ;
	}
	std::cout << "ClapTrap " << name << " takes ";
	std::cout << amount << " points of damage!" << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount) {
	if(!health) {
		std::cout << "ClapTrap " << name << " cannot be repaired because the " << name << " is dead." << std::endl;
		return ;
	}
	else if (!mana) {
		std::cout << "ClapTrap " << name << " cannot be repaired due to lack of mana!" << std::endl;
		return ;
	}
	mana--;
	health += amount;
	std::cout << "ClapTrap " << name << " is repaired ";
	std::cout << amount << " hit points!" << std::endl;
}
