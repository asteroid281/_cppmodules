#include "Dog.hpp"
#include "Cat.hpp"

int	main() {
	AAnimal*	aanimal1 = new Dog();
	AAnimal*	aanimal2 = new Cat();

	std::cout << std::endl;
	aanimal1->makeSound(); 
	aanimal2->makeSound(); 
	std::cout << std::endl;
	delete aanimal1;
	delete aanimal2;
	return (0);
}
