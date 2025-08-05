#include "PhoneBook.hpp"
#include <iostream>
#include <iomanip>

PhoneBook::PhoneBook() : count(0) {}

void PhoneBook::addContact()
{
	int index = count % 8;
	contacts[index].inputFields();
	count++;
	std::cout << "Contact saved.\n";
}

int PhoneBook::searchContact()
{
	std::cout << std::setw(10) << "Index" << "|"
			  << std::setw(10) << "First Name" << "|"
			  << std::setw(10) << "Last Name" << "|"
			  << std::setw(10) << "Nickname" << "\n";

	int i = 0;
	while (i < count && i < 8)
	{
		contacts[i].displaySummary(i);
		++i;
	}

	std::string input;
	std::cout << "Enter index to view full contact: ";
	if (!std::getline(std::cin, input))
	{
		std::cout << "\nProgram has ended.\n";
		return 1;
	}

	if (input.length() == 1 && std::isdigit(input[0]))
	{
		int index = input[0] - '0';
		if (index < count && index < 8)
			contacts[index].displayFull();
		else
			std::cout << "Invalid index.\n";
	}
	else
	{
		std::cout << "Invalid input.\n";
	}

	return 0;
}
