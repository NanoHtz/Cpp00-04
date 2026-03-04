#ifndef FIXED_HPP
# define FIXED_HPP

# include <iostream>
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
		
		bool operator>( const Fixed &other ) const;
		bool operator<( const Fixed &other ) const;
		bool operator>=( const Fixed &other ) const;
		bool operator<=( const Fixed &other ) const;
		bool operator==( const Fixed &other ) const;
		bool operator!=( const Fixed &other ) const;
		Fixed operator+( const Fixed &other ) const;
		Fixed operator-( const Fixed &other ) const;
		Fixed operator*( const Fixed &other ) const;
		Fixed operator/( const Fixed &other ) const;
		Fixed& operator++( void );      // pre-incremento
		Fixed operator++( int );        // post-incremento
		Fixed& operator--( void );      // pre-decremento
		Fixed operator--( int );        // post-decremento
		static Fixed& min( Fixed &a, Fixed &b );
		static const Fixed& min( const Fixed &a, const Fixed &b );
		static Fixed& max( Fixed &a, Fixed &b );
		static const Fixed& max( const Fixed &a, const Fixed &b );
};

std::ostream & operator<<( std::ostream & o, Fixed const & i );

#endif
