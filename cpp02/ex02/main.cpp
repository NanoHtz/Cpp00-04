#include <iostream>
#include "Fixed.hpp"

int main( void )
{
    // Test del subject
    Fixed a;
    Fixed const b( Fixed( 5.05f ) * Fixed( 2 ) );

    std::cout << a << std::endl;
    std::cout << ++a << std::endl;
    std::cout << a << std::endl;
    std::cout << a++ << std::endl;
    std::cout << a << std::endl;
    std::cout << b << std::endl;
    std::cout << Fixed::max( a, b ) << std::endl;

    std::cout << "--- Comparacion ---" << std::endl;
    Fixed c( 10 );
    Fixed d( 20 );
    std::cout << (c > d) << std::endl;
    std::cout << (c < d) << std::endl;
    std::cout << (c >= d) << std::endl;
    std::cout << (c <= d) << std::endl;
    std::cout << (c == d) << std::endl;
    std::cout << (c != d) << std::endl;

    std::cout << "--- Aritmetica ---" << std::endl;
    std::cout << c + d << std::endl;
    std::cout << c - d << std::endl;
    std::cout << c * d << std::endl;
    std::cout << c / d << std::endl;

    std::cout << "--- Decremento ---" << std::endl;
    std::cout << --c << std::endl;
    std::cout << c << std::endl;
    std::cout << c-- << std::endl;
    std::cout << c << std::endl;

    std::cout << "--- Min y Max ---" << std::endl;
    std::cout << Fixed::min( c, d ) << std::endl;
    std::cout << Fixed::max( c, d ) << std::endl;

    Fixed const e( 1.5f );
    Fixed const f( 2.5f );
    std::cout << Fixed::min( e, f ) << std::endl;
    std::cout << Fixed::max( e, f ) << std::endl;

    return 0;
}