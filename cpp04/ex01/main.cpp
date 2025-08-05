#include "Dog.hpp"
#include "Cat.hpp"

int	main() {
	const Animal	*dog = new Dog();
	const Animal	*cat = new Cat();
	const Animal	*(animals[4]);
	Cat				cat1;
    Cat				cat2;
	Dog				dog1;
	Dog				dog2;
	int				i;

	std::cout << std::endl;
	delete dog;
	delete cat;
	std::cout << std::endl;
	std::cout << "cat1's idea: " <<cat1.getBrainIdea(0) << std::endl;
	cat1.setBrainIdea(0, "First Idea");
	std::cout << std::endl;

	std::cout << "cat1's idea: " <<cat1.getBrainIdea(0) << std::endl;
	std::cout << "cat2's idea: " <<cat2.getBrainIdea(0) << std::endl;
	std::cout << std::endl;

	cat2 = cat1;
	cat1.getBrainIdea(0);
	std::cout << std::endl;

    std::cout << "cat1's idea: " << cat1.getBrainIdea(0) << std::endl;
    std::cout << "cat2's idea: " << cat2.getBrainIdea(0) << std::endl;
	std::cout << std::endl;

    cat2.setBrainIdea(0, "New Idea");
	std::cout << "cat1's idea: " << cat1.getBrainIdea(0) << std::endl;
    std::cout << "cat2's idea: " << cat2.getBrainIdea(0) << std::endl;
	std::cout << std::endl;

	cat1.setBrainIdea(0, "Old idea");
	std::cout << "cat1's idea: " << cat1.getBrainIdea(0) << std::endl;
    std::cout << "cat2's idea: " << cat2.getBrainIdea(0) << std::endl;

	std::cout << std::endl;
	i = -1;
	while (++i < 2)
		animals[i] = new Dog();
	std::cout << std::endl;
	while (i < 4)
		animals[i++] = new Cat();
	std::cout << std::endl;
	i =-1;
	while (++i < 4)
		delete animals[i];
	std::cout << std::endl;
}
