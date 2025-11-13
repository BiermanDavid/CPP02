#include "Fixed.hpp"

Fixed::Fixed(const int myInt) 
{
    this->fixedPoint = myInt << fractionalBits;
}

Fixed::Fixed(const float floaty)
{
    this->fixedPoint = static_cast<int>(floaty * (1 << fractionalBits));
}

std::ostream& operator<<(std::ostream& output, const Fixed& fixed)
{
    output << fixed.toFloat();
    return (output);
}

float Fixed::toFloat ( void) const
{
    return (static_cast<float>(this->fixedPoint) / (1 << fractionalBits));
}

int Fixed::toInt( void ) const
{
    return (this->fixedPoint >> fractionalBits);
}
