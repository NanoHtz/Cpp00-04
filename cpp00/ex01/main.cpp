#include "PhoneBook.hpp"
#include <iostream>
#include <string>

int main()
{
	PhoneBook book;
	std::string command;
	std::cout << "Welcome to My Awesome PhoneBook." << std::endl;
	std::cout << "Please enter a command: ADD, SEARCH or EXIT" << std::endl;
	while (true)
	{
		std::cout << "> ";
		if (!std::getline(std::cin, command))
		{
			std::cout << std::endl;
			break;
		}
		if (command == "EXIT")
			break;
		else if (command == "ADD")
			book.add();
		else if (command == "SEARCH")
			book.search();
		else if (!command.empty())
			std::cout << "Invalid command. Use only ADD, SEARCH or EXIT." << std::endl;
	}
	return (0);
}
