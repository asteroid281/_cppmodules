#include "Animal.hpp"

Animal::Animal() {
	std::cout << "Animal default constructor called" << std::endl;
	type = "Default";
}

Animal::Animal(const Animal& other) {
	std::cout << "Animal copy constructor called" << std::endl;
	*this = other;
}

Animal::~Animal() {
	std::cout << "Animal destructor called" << std::endl;
}

Animal&	Animal::operator=(const Animal& other) {
	if (this != &other)
	    type = other.type;
	return (*this);
}

std::string	Animal::getType() const {
	return (type);
}

void	Animal::makeSound() const {
	std::cout << "Animal could make several different sounds!" << std::endl;
}
