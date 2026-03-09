# include "AAnimal.hpp"

AAnimal::AAnimal()
{
    this->_type = "Default(No type)";
    std::cout << "AAnimal Default constructor called" << std::endl;
}

AAnimal::~AAnimal()
{
    std::cout << "AAnimal Default Destructor called" << std::endl;
}

AAnimal::AAnimal(const AAnimal &other)
{
    this->_type = other._type;
	std::cout << "AAnimal Copy constructor called" << std::endl;
}

AAnimal &AAnimal::operator=(const AAnimal &other)
{
	if (&other != this)
		this->_type = other._type;
	std::cout << "AAnimal Copy assignment operator called" << std::endl;
	return (*this);
}

std::string AAnimal::getType() const
{
    return this->_type;
}