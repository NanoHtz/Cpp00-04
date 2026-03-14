#include "Dog.hpp"
#include "Brain.hpp"

Dog::Dog()
{
    this->_type = "Dog";
	this->_ideas = new Brain();
    std::cout << "Dog Default constructor called" << std::endl;
}

Dog::~Dog()
{
	delete this->_ideas;
    std::cout << "Dog Default Destructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "Dog Copy constructor called" << std::endl;
	this->_ideas = new Brain(*other._ideas);
}

Dog &Dog::operator=(const Dog &other)
{
	if (&other != this)
	{
		Animal::operator=(other);
		*this->_ideas = *other._ideas;
	}
	std::cout << "Dog Copy assignment operator called" << std::endl;
	return (*this);
}

void Dog::makeSound() const
{
    std::cout << "Guau Guau!" << std::endl;
}

Brain* Dog::getBrain() const
{
    return this->_ideas;
}