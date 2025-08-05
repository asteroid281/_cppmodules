#include "Cat.hpp"

Cat::Cat() {
	std::cout << "Cat default constructor called" << std::endl;
	type = "Cat";
	brain = new Brain();
}

Cat::Cat(const Cat& other) {
	int	i;

	std::cout << "Cat copy constructor called" << std::endl;
	if (this != &other) {
		type = other.type;
		i = -1;
		while (++i < 100)
			brain->setIdea(i, other.getBrainIdea(i));
	}
}

Cat::~Cat() {
	std::cout << "Cat destructor called" << std::endl;
	delete brain;
}

Cat&	Cat::operator=(const Cat& other) {
	int	i;

	std::cout << "Cat copy assignment constructor called" << std::endl;
	if (this != &other) {
		type = other.type;
		i = -1;
		while (++i < 100)
			brain->setIdea(i, other.getBrainIdea(i));
	}
	return (*this);
}

void	Cat::makeSound() const {
	std::cout << "Meow!" << std::endl;
}

void	Cat::setBrainIdea(int index, const std::string& idea) {
	brain->setIdea(index, idea);
}

std::string	Cat::getBrainIdea(int index) const {
	return (brain->getIdea(index));
}
