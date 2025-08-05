#include "Dog.hpp"

Dog::Dog() {
	std::cout << "Dog default constructor called" << std::endl;
	type = "Dog";
	brain = new Brain();
}

Dog::Dog(const Dog& other) {
	int	i;

	std::cout << "Dog copy constructor called" << std::endl;
	if (this != &other) {
		type = other.type;
		i = -1;
		while (++i < 100)
			brain->setIdea(i, other.getBrainIdea(i));
	}
}

Dog::~Dog() {
	std::cout << "Dog destructor called" << std::endl;
	delete brain;
}

Dog&	Dog::operator=(const Dog& other) {
	int	i;

	std::cout << "Dog copy assignment constructor called" << std::endl;
	if (this != &other) {
		type = other.type;
		i = -1;
		while (++i < 100)
			brain->setIdea(i, other.getBrainIdea(i));
	}
	return (*this);
}

void	Dog::makeSound() const {
	std::cout << "Woof!" << std::endl;
}

void	Dog::setBrainIdea(int index, const std::string& idea) {
	brain->setIdea(index, idea);
}

std::string	Dog::getBrainIdea(int index) const {
	return (brain->getIdea(index));
}
