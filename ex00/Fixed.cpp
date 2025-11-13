#include "Fixed.hpp"

/**
 * Very basic constructor with print statement when new object is made.
 * subject wants this to also be where we initialize the fixed point as zero
 * instead of doing it inside our declaration in the private class.
 */
Fixed::Fixed() 
{
    this->fixedPoint = 0;
    std::cout << "Default constructor called" << std::endl;
}

/**
 * the copy constructor creates a brand new object initializing the data from an object that already exists
 */
Fixed::Fixed(const Fixed& newCopy) 
{
    std::cout << "Copy constructor called" << std::endl;
    this->fixedPoint = newCopy.getRawBits();
}

/**
 * A copy assignment will NOT initialize and create a new object
 * instead it takes an existing object and populates it with the data from another.
 */
Fixed& Fixed::operator=(const Fixed& newCopy)
{
    std::cout << "Copy assignment operator called" << std::endl;
    if (this != &newCopy)
        this->fixedPoint = newCopy.getRawBits();
    return (*this);
}

/**
 * basic object destructor
 */
Fixed::~Fixed() 
{
    std::cout << "Destructor Called" << std::endl;
}

/**
 * member function returns the full number using this->(pointer to current object)
 */
int Fixed::getRawBits( void ) const
{
    std::cout << "getRawBits member function called" << std::endl;
    return(this->fixedPoint);
}

/**
 * set value of raw to pointer of current object (fixed point value). 
 */
void Fixed::setRawBits( int const raw )
{
    std::cout << "setRawBits member function called" << std::endl;
    this->fixedPoint = raw;
}