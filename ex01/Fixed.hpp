#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <string>

/**
 * This time we adjust our class to include a constructor for passing floats and ints into the fixed object.
 * we also create a member function for conversion of floats and ints. (fixed01.cpp)
 */
class Fixed
{
	private:
        int fixedPoint;
        static const int fractionalBits = 8;

    public:
        Fixed();
        Fixed(const int myInt);
		Fixed(const Fixed& newCopy);
        Fixed(const float floaty);
        Fixed& operator=(const Fixed& newCopy);
        ~Fixed();
        int getRawBits( void ) const;
        void setRawBits( int const raw );
        float toFloat ( void) const; 
        int toInt( void ) const; 
};

/**
 * This is our friend function which is a simple overloader for the Operator<<. 
 * ostream tells compiler to execute this function for the << operator.
 * later we are gonna spam these out for the other operators like = + != ++ -- - etc...
 */
std::ostream& operator<<(std::ostream& output, const Fixed& fixed);

#endif