#include "AAnimal.hpp"

AAnimal::AAnimal() {
	type = "Default";
	std::cout << "AAnimal default constructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal& other) {
	std::cout << "AAnimal copy constructor called" << std::endl;
	*this = other;
}

AAnimal::~AAnimal() {
	std::cout << "AAnimal destructor called" << std::endl;
}

AAnimal&	AAnimal::operator=(const AAnimal& other) {
	if (this != &other)
	    type = other.type;
	return (*this);
}

std::string	AAnimal::getType() const {
	return (type);
}
