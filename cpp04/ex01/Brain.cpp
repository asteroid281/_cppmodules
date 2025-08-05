#include "Brain.hpp"

Brain::Brain() {
	std::cout << "Brain default constructor called" << std::endl;
}

Brain::Brain(const Brain& other) {
	int	i;

	std::cout << "Brain copy constructor called!" << std::endl;
	if (this != &other) {
		i = -1;
		while (++i < 100)
			ideas[i] = other.ideas[i];
	}
}

Brain::~Brain() {
	std::cout << "Brain destructor called" << std::endl;
}

Brain &Brain::operator=(const Brain &other) {
	int	i;

	std::cout << "Brain copy assignment contstructor called" << std::endl;
	if (this != &other) {
		i = -1;
		while (++i < 100)
			ideas[i] = other.ideas[i];
	}
	return (*this);
}

void Brain::setIdea(int index, const std::string& idea) {
	if (index >= 0 && index < 100)
		ideas[index] = idea;
}

std::string	Brain::getIdea(int index) const {
	if (index >= 0 && index < 100)
	    return (ideas[index]);
	return ("Error: Index");
}
