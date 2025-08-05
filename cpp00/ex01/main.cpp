#include "PhoneBook.hpp"
#include <iostream>

int main()
{
	PhoneBook pb;
	std::string command;

	while (true)
	{
		std::cout << "Enter command (ADD, SEARCH, EXIT): ";
		if (!std::getline(std::cin, command))
		{
			std::cout << "\nProgram has ended.\n";
			break;
		}
		if (command.empty())
		{
			std::cout << "Command cannot be empty.\n";
			continue;
		}
		if (command == "ADD")
			pb.addContact();
		else if (command == "SEARCH")
		{
			if (pb.searchContact() == 1)
				break;
		}
		else if (command == "EXIT")
			break;
		else
			std::cout << "Command not found.\n";
	}
	return 0;
}