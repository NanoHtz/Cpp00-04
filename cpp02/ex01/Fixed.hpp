#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
# include <string>
# include <cmath>

class Fixed
{
	private:
		int _number;
		static const int _decimal = 8;

	public:
		Fixed();
		~Fixed();
		Fixed(const Fixed &other);
		Fixed &operator=(const Fixed &other);
		
		int getRawBits(void) const;
		void setRawBits(int const raw);
		Fixed( const int n );
		Fixed( const float n );
		float toFloat( void ) const;
		int toInt( void ) const;
};

std::ostream & operator<<( std::ostream & o, Fixed const & i );

#endif
