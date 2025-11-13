#include "Fixed.hpp"

Fixed::Fixed() 
{
    this->fixedPoint = 0;
}

Fixed::Fixed(const Fixed& newCopy) 
{
    this->fixedPoint = newCopy.getRawBits();
}

Fixed& Fixed::operator=(const Fixed& newCopy)
{
    if (this != &newCopy)
        this->fixedPoint = newCopy.getRawBits();
    return (*this);
}

Fixed::~Fixed() 
{

}

int Fixed::getRawBits( void ) const
{
    return(this->fixedPoint);
}

void Fixed::setRawBits( int const raw )
{
    this->fixedPoint = raw;
}
