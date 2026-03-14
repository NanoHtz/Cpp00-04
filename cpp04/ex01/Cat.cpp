#include "Cat.hpp"
#include "Brain.hpp"

Cat::Cat()
{
    this->_type = "Cat";
	this->_ideas = new Brain();
    std::cout << "Cat Default constructor called" << std::endl;
}

Cat::~Cat()
{
	delete this->_ideas;
    std::cout << "Cat Default Destructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    std::cout << "Cat Copy constructor called" << std::endl;
    this->_ideas = new Brain(*other._ideas);
}

Cat &Cat::operator=(const Cat &other)
{
    std::cout << "Cat Copy assignment operator called" << std::endl;
    if (this != &other)
    {
        Animal::operator=(other);
        *this->_ideas = *other._ideas;
    }
    return *this;
}

void Cat::makeSound() const
{
    std::cout << "Miau Miau!" << std::endl;
}

Brain* Cat::getBrain() const
{
    return this->_ideas;
}