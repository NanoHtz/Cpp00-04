#include "Contact.hpp"

Contact::Contact()
{
}

Contact::~Contact()
{
}

void	Contact::setContact()
{
	this->_name.clear();
	this->_last_name.clear();
	this->_nickname.clear();
	this->_phone.clear();
	this->_secret.clear();
	std::cout << "Introduce los datos del contacto." << std::endl;
	while (this->_name.empty())
	{
		std::cout << "Name:" << std::endl;
		if (!std::getline(std::cin, this->_name))
			return ;
	}
	while (this->_last_name.empty())
	{
		std::cout << "Last Name:" << std::endl;
		if (!std::getline(std::cin, this->_last_name))
			return ;
	}
	while (this->_nickname.empty())
	{
		std::cout << "Nickname:" << std::endl;
		if (!std::getline(std::cin, this->_nickname))
			return ;
	}
	while (this->_phone.empty())
	{
		std::cout << "Phone:" << std::endl;
		if (!std::getline(std::cin, this->_phone))
			return ;
	}
	while (this->_secret.empty())
	{
		std::cout << "Secret:" << std::endl;
		if (!std::getline(std::cin, this->_secret))
			return ;
	}
}

void	Contact::viewContact()
{
	std::cout << "Name: "  << this->_name << std::endl;
	std::cout << "Last name: "  << this->_last_name << std::endl;
	std::cout << "Nickname: "  << this->_nickname << std::endl;
	std::cout << "Phone: "  << this->_phone << std::endl;
	std::cout << "Secret: "  << this->_secret << std::endl;
}

std::string Contact::getFirstName() {
	return (this->_name);
}

std::string Contact::getLastName() {
	return (this->_last_name);
}

std::string Contact::getNickname() {
	return (this->_nickname);
}
