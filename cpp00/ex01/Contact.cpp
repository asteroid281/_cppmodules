#include "Contact.hpp"
#include <iostream>
#include <iomanip>

void Contact::setField(std::string fieldName, std::string &fieldValue)
{
	std::string input;
	while (true)
	{
		std::cout << fieldName << ": ";
		if (!std::getline(std::cin, input))
		{
			std::cout << "\nProgram has ended.\n";
			break;
		}
		if (input.empty())
			std::cout << fieldName << " cannot be empty.\n";
		else if (fieldName == "Phone Number")
		{
			size_t i = 0;
			while (i < input.length())
			{
				if (!isdigit(input[i]))
				{
					std::cout << "Phone number must contain only digits.\n";
					input = "";
					break;
				}
				i++;
			}
			if (!input.empty() && input.length() != 10)
			{
				std::cout << "This number is not valid (should be 10 digits).\n";
				input = "";
			}
		}
		if (!input.empty())
			break;
	}
	fieldValue = input;
}

void Contact::inputFields()
{
	setField("First Name", firstName);
	setField("Last Name", lastName);
	setField("Nickname", nickname);
	setField("Phone Number", phoneNumber);
	setField("Darkest Secret", darkestSecret);
}

std::string formatString(const std::string &str)
{
	std::string result;
	if (str.length() > 10)
		result = str.substr(0, 9) + ".";
	else
		result = str;
	return result;
}
void Contact::displaySummary(int index)
{
	std::cout << std::setw(10) << index << "|"
			  << std::setw(10) << formatString(firstName) << "|"
			  << std::setw(10) << formatString(lastName) << "|"
			  << std::setw(10) << formatString(nickname) << std::endl;
}

void Contact::displayFull()
{
	std::cout << "First Name: " << firstName << "\n"
			  << "Last Name: " << lastName << "\n"
			  << "Nickname: " << nickname << "\n"
			  << "Phone Number: " << phoneNumber << "\n"
			  << "Darkest Secret: " << darkestSecret << "\n";
}