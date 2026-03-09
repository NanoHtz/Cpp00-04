# include "Cat.hpp"

Cat::Cat()
{
    this->_type = "Cat";
    std::cout << "Cat Default constructor called" << std::endl;
}

Cat::~Cat()
{
    std::cout << "Cat Default Destructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "Cat Copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
	if (&other != this)
		Animal::operator=(other);
	std::cout << "Cat Copy assignment operator called" << std::endl;
	return (*this);
}

void Cat::makeSound() const
{
    std::cout << "Miau Miau!" << std::endl;
}
