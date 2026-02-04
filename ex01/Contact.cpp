#include "Contact.hpp"
#include <iomanip>


static bool is_only_spaces(const std::string &s)
{
	size_t i = 0;
	while (i < s.length())
	{
		if (s[i] != ' ' && s[i] != '\t')
			return false;
		i++;
	}
	return true;
}

void Contact::setContact()
{
	_firstName.clear();
	_lastName.clear();
	_nickName.clear();
	_phoneNumber.clear();
	_darkestSecret.clear();

	while (_firstName.empty() || is_only_spaces(_firstName))
	{
		std::cout << "Enter first name: ";
		std::getline(std::cin, _firstName);
	}

	while (_lastName.empty() || is_only_spaces(_lastName))
	{
		std::cout << "Enter last name: ";
		std::getline(std::cin, _lastName);
	}

	while (_nickName.empty() || is_only_spaces(_nickName))
	{
		std::cout << "Enter nickname: ";
		std::getline(std::cin, _nickName);
	}

	while (_phoneNumber.empty() || is_only_spaces(_phoneNumber))
	{
		std::cout << "Enter phone number: ";
		std::getline(std::cin, _phoneNumber);
	}

	while (_darkestSecret.empty() || is_only_spaces(_darkestSecret))
	{
		std::cout << "Enter darkest secret: ";
		std::getline(std::cin, _darkestSecret);
	}
}

static std::string truncate(const std::string &str)
{
	if (str.length() > 10)
		return str.substr(0, 9) + ".";
	return str;
}
void Contact::displaySummary(int index) const
{
	std::cout << std::setw(10) << index << "|"
			<<std::setw(10) << truncate(_firstName) << "|"
			<<std::setw(10) << truncate(_lastName) << "|"
			<<std::setw(10) << truncate(_nickName) << "\n";
}

void Contact::displayFull() const 
{
	std::cout << "First name: " << _firstName << "\n";
	std::cout << "Last name: " << _lastName << "\n";
	std::cout << "Nickname: " << _nickName << "\n";
	std::cout << "Phone number: " << _phoneNumber << "\n";
	std::cout << "Darkest secret: " << _darkestSecret << "\n";
}
