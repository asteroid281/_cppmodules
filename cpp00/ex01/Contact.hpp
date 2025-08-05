#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact
{
private:
	std::string firstName;
	std::string lastName;
	std::string nickname;
	std::string phoneNumber;
	std::string darkestSecret;
	void setField(std::string fieldName, std::string &fieldValue);

public:
	void inputFields();
	void displaySummary(int index);
	void displayFull();
};

#endif