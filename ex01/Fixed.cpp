#include "Fixed.hpp"

Fixed::Fixed() 
{
    this->fixedPoint = 0;
    std::cout << "Default constructor called" << std::endl;
}

Fixed::Fixed(const Fixed& newCopy) 
{
    std::cout << "Copy constructor called" << std::endl;
    this->fixedPoint = newCopy.getRawBits();
}

Fixed& Fixed::operator=(const Fixed& newCopy)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &newCopy)
        this->fixedPoint = newCopy.getRawBits();
    return (*this);
}

Fixed::~Fixed() 
{
    std::cout << "Destructor Called" << std::endl;
}

int Fixed::getRawBits( void ) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return(this->fixedPoint);
}

void Fixed::setRawBits( int const raw )
{
    std::cout << "setRawBits member function called" << std::endl;
    this->fixedPoint = raw;
}
