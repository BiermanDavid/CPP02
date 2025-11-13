#include "Fixed.hpp"

/**
 * Make new constructor for const int and convert it tofixed point
 * takes ints and shifts the bits so that there is decimal conversion
 */
Fixed::Fixed(const int myInt) 
{
    this->fixedPoint = myInt << fractionalBits;
    std::cout << "int constructor called" << std::endl;
}

/**
 * ok so we have to make another constructor operator for floats so when we make a float it takes the fixed point
 * casts it to an int and normalizes it so that its rounded to whole number
 */
Fixed::Fixed(const float floaty)
{
    this->fixedPoint = static_cast<int>(floaty * (1 << fractionalBits));
    std::cout << "float constructor called" << std::endl;
}

/**
 * a friend of the fixed class. ostream operator tells compiler to translate operator<< into a function call
 * this function call then takes our fixed object and converts to a float and sends this to standard output
 * this allows us to convert ONLY the output instead of original value and prints converted maths instead of doing
 * maths first, storing it and printing a stored value.
 * os is the stream that was passed in.
 */
std::ostream& operator<<(std::ostream& output, const Fixed& fixed)
{
    output << fixed.toFloat();
    return (output);
}

// convert fixed point value to floating point value
float Fixed::toFloat ( void) const
{
    // std::cout << "toFloat member function called" << std::endl;
    return (static_cast<float>(this->fixedPoint) / (1 << fractionalBits));
}
// Fixed to integer member function
int Fixed::toInt( void ) const
{
    // std::cout << "toInt member function called" << std::endl;
    return (this->fixedPoint >> fractionalBits);
}