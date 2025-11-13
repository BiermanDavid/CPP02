#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <string>

class Fixed
{
	private:
        int fixedPoint;
        static const int fractionalBits = 8;

    public:
        Fixed();
		Fixed(const Fixed& newCopy);
        Fixed& operator=(const Fixed& newCopy);
        ~Fixed();
        int getRawBits( void ) const;
        void setRawBits( int const raw );
};

#endif