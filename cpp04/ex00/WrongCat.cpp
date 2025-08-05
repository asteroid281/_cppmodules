#include "WrongCat.hpp"

WrongCat::WrongCat() {
	std::cout << "WrongCat default constructor called" << std::endl;
	type = "WrongCat";
}

WrongCat::WrongCat(const WrongCat& other) {
	std::cout << "WrongCat copy constructor called!" << std::endl;
	*this = other;
}

WrongCat::~WrongCat() {
	std::cout << "WrongCat destructor called" << std::endl;
}

WrongCat&	WrongCat::operator=(const WrongCat& other) {
	if (this != &other)
		type = other.type;
	return (*this);
}

void	WrongCat::makeSound() const {
	std::cout << "Meow!" << std::endl;
}
