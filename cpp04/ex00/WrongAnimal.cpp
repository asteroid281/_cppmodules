#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() {
	std::cout << "WrongAnimal default constructor called" << std::endl;
	type = "Default";
}

WrongAnimal::WrongAnimal(const WrongAnimal& other) {
	std::cout << "WrongAnimal copy constructor called!" << std::endl;
	*this = other;
}

WrongAnimal::~WrongAnimal() {
	std::cout << "WrongAnimal destructor called" << std::endl;
}

WrongAnimal&	WrongAnimal::operator=(const WrongAnimal& other) {
	if (this != &other)
		type = other.type;
	return (*this);
}

std::string	WrongAnimal::getType() const {
	return (type);
}

void	WrongAnimal::makeSound() const {
	std::cout << "WrongAnimal could make several different sounds!" << std::endl;
}
