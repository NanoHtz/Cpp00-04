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

bool Fixed::operator>( const Fixed &other ) const
{
    return this->_number > other._number;
}

bool Fixed::operator<( const Fixed &other ) const
{
    return this->_number < other._number;
}

bool Fixed::operator>=( const Fixed &other ) const
{
    return this->_number >= other._number;
}

bool Fixed::operator<=( const Fixed &other ) const
{
    return this->_number <= other._number;
}

bool Fixed::operator==( const Fixed &other ) const
{
    return this->_number == other._number;
}

bool Fixed::operator!=( const Fixed &other ) const
{
    return this->_number != other._number;
}

Fixed Fixed::operator+( const Fixed &other ) const
{
    return Fixed( this->toFloat() + other.toFloat() );
}

Fixed Fixed::operator-( const Fixed &other ) const
{
    return Fixed( this->toFloat() - other.toFloat() );
}

Fixed Fixed::operator*( const Fixed &other ) const
{
    return Fixed( this->toFloat() * other.toFloat() );
}

Fixed Fixed::operator/( const Fixed &other ) const
{
    return Fixed( this->toFloat() / other.toFloat() );
}

Fixed& Fixed::operator++( void )
{
    this->_number++;
    return *this;
}

Fixed Fixed::operator++( int )
{
    Fixed tmp( *this );
    this->_number++;
    return tmp;
}

Fixed& Fixed::operator--( void )
{
    this->_number--;
    return *this;
}

Fixed Fixed::operator--( int )
{
    Fixed tmp( *this );
    this->_number--;
    return tmp;
}

Fixed& Fixed::min( Fixed &a, Fixed &b )
{
    return a < b ? a : b;
}

const Fixed& Fixed::min( const Fixed &a, const Fixed &b )
{
    return a < b ? a : b;
}

Fixed& Fixed::max( Fixed &a, Fixed &b )
{
    return a > b ? a : b;
}

const Fixed& Fixed::max( const Fixed &a, const Fixed &b )
{
    return a > b ? a : b;
}