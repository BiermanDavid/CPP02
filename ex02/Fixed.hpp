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
        Fixed(const int myInt);
		Fixed(const Fixed& newCopy);
        Fixed(const float floaty);
        Fixed& operator=(const Fixed& newCopy);
        ~Fixed();
        int getRawBits( void ) const;
        void setRawBits( int const raw );
        float toFloat ( void) const; 
        int toInt( void ) const; 

        /**
         * we made the comparisons here as member functions. compiler will execute these functions
         * whenever > < >= <= == or != is called.
         */
        bool operator>(const Fixed& greater) const;
        bool operator<(const Fixed& less) const;
        bool operator>=(const Fixed& greaterEqual) const;
        bool operator<=(const Fixed& lessEqual) const;
        bool operator==(const Fixed& equalEqual) const;
        bool operator!=(const Fixed& notEqual) const;

        /**
         * Maths operators same as above but for arithmatic related operators. 
         */
        Fixed operator+(const Fixed& plus) const;
        Fixed operator-(const Fixed& minus) const;
        Fixed operator*(const Fixed& mult) const;
        Fixed operator/(const Fixed& div) const;

        /**
         * Also same as above but we are doing this for increment and decrement. 
         * we pass int for pre increments and pre decrememts. These functions return a copy with the inc/dec amended to it.
         */
        Fixed& operator++();
        Fixed operator++(int);
        Fixed& operator--();
        Fixed operator--(int);

        /**
         * min and max static functions used for returning bigger or smaller of two nbrs.
         * done four times because we want optoin for const or non const reference passing.
         */
        static Fixed& min(Fixed& a, Fixed& b);
        static const Fixed& min(const Fixed& a, const Fixed& b);
        static Fixed& max(Fixed& a, Fixed& b);
        static const Fixed& max(const Fixed& a, const Fixed& b);
};

std::ostream& operator<<(std::ostream& output, const Fixed& fixed);

#endif