#include "PhoneBook.hpp"
#include <iomanip>
#include <limits>

std::string set_format(std::string str)
{
	if(str.length() > 10)
		return (str.substr(0, 9) + ".");
	return (str);
}

PhoneBook::PhoneBook()
{
	this->_index = 0;
}

PhoneBook::~PhoneBook()
{
}

void	PhoneBook::add()
{
	int pos = this->_index % 8;
	this->_contacts[pos].setContact();
	if (!this->_contacts[pos].getFirstName().empty())
	{
		this->_index++;
		std::cout << "Contact added successfully." << std::endl;
	}
	else
	{
		std::cout << "\nError: Failed to add contact (input interrupted)." << std::endl;
	}
}

void	PhoneBook::search()
{
	int	count;
	int input_index;

	if (this->_index > 8)
		count = 8;
	else
		count = this->_index;

	std::cout << " ___________________________________________ " << std::endl;
	std::cout << "|     Index|First Name| Last Name|  Nickname|" << std::endl;
	std::cout << "|----------|----------|----------|----------|" << std::endl;
	for (int i = 0; i < count; i++)
	{
		std::cout << "|" << std::setw(10) << (i + 1);
		std::cout << "|" << std::setw(10) << set_format(this->_contacts[i].getFirstName());
		std::cout << "|" << std::setw(10) << set_format(this->_contacts[i].getLastName());
		std::cout << "|" << std::setw(10) << set_format(this->_contacts[i].getNickname());
		std::cout << "|" << std::endl;
	}
	std::cout << " ------------------------------------------- " << std::endl;
	std::cout << "Enter index to view details: ";
	std::cin >> input_index;

	if (std::cin.fail() || input_index < 1 || input_index > count)
	{
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Invalid index!" << std::endl;
	}
	else
	{
		this->_contacts[input_index - 1].viewContact();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	}
}
