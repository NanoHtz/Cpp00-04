# include "Fixed.hpp"

Fixed::Fixed()
{
	
	this->_number = 0;
	std::cout << "Default constructor called" << std::endl;
}

Fixed::~Fixed()
{
	std::cout << "Destructor called" << std::endl;
}

Fixed::Fixed(const Fixed &other)
{
	this->_number = other._number;
	std::cout << "Copy constructor called" << std::endl;
}

Fixed &Fixed::operator=(const Fixed &other)
{
	if (&other != this)
	{
		this->_number = other._number;
	}
	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

int Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return (this->_number);
}

void Fixed::setRawBits(int const raw)
{
	this->_number = raw;
}

Fixed::Fixed( const int n )
{
	this->_number = n << _decimal;
	std::cout << "Int constructor called" << std::endl;
}


Fixed::Fixed( const float n )
{
	this->_number = roundf(n * (1 << _decimal));
	std::cout << "Float constructor called" << std::endl;
}

float Fixed::toFloat( void ) const
{
	return (float)this->_number / (float)(1 << _decimal);
}

int Fixed::toInt( void ) const
{
	return this->_number >> _decimal;
}

std::ostream & operator<<( std::ostream & o, Fixed const & i ) {
    o << i.toFloat();
    return o;
}
