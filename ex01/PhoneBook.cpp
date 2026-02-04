#include "PhoneBook.hpp"

PhoneBook::PhoneBook()
{
	this->contactCount = 0;
	this->nextIndex = 0;
}

void PhoneBook::addContact()
{
	if (contactCount == 8)
	{
		for (int i = 7; i > 0; i--)
			contacts[i] = contacts[i - 1];
	}
	else
	{
		for (int i = contactCount; i > 0; i--)
			contacts[i] = contacts[i - 1];
		contactCount++;
	}

	contacts[0].setContact();
	std::cout << "Contact added.\n";
}
 

void PhoneBook::searchContact() const
{
	int i;
	int index;

	if (this->contactCount == 0)
	{
		std::cout  << "PhoneBook is empty.\n";
		return;
	}
	std::cout	<< std::setw(10) << "Index" << "|"
				<< std::setw(10) << "First name" << "|"
				<< std::setw(10) << "Last name" <<  "|"
				<< std::setw(10) << "Nickname" << "\n";

	i = 0;
	while (i < this->contactCount)
	{
		this->contacts[i].displaySummary(i);
		i++;
	}

	std::cout << "Enter the index of the contact to display: ";
	std::cin >> index;

	if (std::cin.fail() || index < 0 || index >= this->contactCount)
	{
		std::cin.clear();
		std::cin.ignore(10000, '\n');
		std::cout << "Invalid index.\n";
		return;
	}

	this->contacts[index].displayFull();
	std::cin.ignore(10000, '\n');
}


