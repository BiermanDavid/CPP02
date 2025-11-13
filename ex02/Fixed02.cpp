#include "Fixed.hpp"

/**
 * OK basically we take the fixed point raw value and comapre it to the whatever value is passed after the > operator
 * then we return this as our result to make the comparrison. 
 */
bool Fixed::operator>(const Fixed& other) const
{
    return (this->fixedPoint > other.fixedPoint);
}

/**
 * same as above.
 */
bool Fixed::operator<(const Fixed& other) const
{
    return (this->fixedPoint < other.fixedPoint);
}

/**
 * compare the raw fixed point to the passed one.
 */
bool Fixed::operator>=(const Fixed& other) const
{
    return (this->fixedPoint >= other.fixedPoint);
}

/**
 * compare the raw fixed point to the passed one.
 */
bool Fixed::operator<=(const Fixed& other) const
{
    return (this->fixedPoint <= other.fixedPoint);
}

/**
 * very basic comparrison operator
 */
bool Fixed::operator==(const Fixed& other) const
{
    return (this->fixedPoint == other.fixedPoint);
}

/**
 * literally just check if they are not equal, the fixed number and the passed variable. 
 * thats the result.
 */
bool Fixed::operator!=(const Fixed& other) const
{
    return (this->fixedPoint != other.fixedPoint);
}

/**
 * Yeah we just access the fixed point and add it to the number passed and thats our result. 
 */
Fixed Fixed::operator+(const Fixed& other) const
{
    Fixed result;
    
    result.setRawBits(this->fixedPoint + other.fixedPoint);
    return (result);
}

/**
 * Literally just take avariable and set it to the fixed point number subtracted by whatever number was passed. Then return that
 * as our ersult.
 */
Fixed Fixed::operator-(const Fixed& other) const
{
    Fixed result;
    
    result.setRawBits(this->fixedPoint - other.fixedPoint);
    return (result);
}

/**
 * take variable and cast to long long using the fixedd point ref. then multiply by the passed variable
 * then we shift the bits and store that into our result. Shifting the bits is a cheeky way of handling the decimals instead of maths.
 */
Fixed Fixed::operator*(const Fixed& other) const
{
    Fixed result;
    long long temp;
    
    temp = static_cast<long long>(this->fixedPoint) * static_cast<long long>(other.fixedPoint);
    result.setRawBits(static_cast<int>(temp >> fractionalBits));
    return (result);
}

/**
 * to divide here we make a long long variable and cast it using fixed point reference. Then we bit shift by 8 
 * and divide by the fixedd point reference. 
 * The result of this temp variable is tored and returned as the result
 */
Fixed Fixed::operator/(const Fixed& other) const
{
    Fixed result;
    long long temp;
    
    temp = (static_cast<long long>(this->fixedPoint) << fractionalBits) / other.fixedPoint;
    result.setRawBits(static_cast<int>(temp));
    return (result);
}

/**
 * increments and returns it
 */
Fixed& Fixed::operator++()
{
    this->fixedPoint++;
    return (*this);
}

/**
 * make copy and increment, send back new
 */
Fixed Fixed::operator++(int)
{
    Fixed temp;
    
    temp = *this;
    this->fixedPoint++;
    return (temp);
}

/**
 * access fixed point and decrement by one
 */
Fixed& Fixed::operator--()
{
    this->fixedPoint--;
    return (*this);
}

/**
 * make copy before decrementing
 */
Fixed Fixed::operator--(int)
{
    Fixed temp;
    
    temp = *this;
    this->fixedPoint--;
    return (temp);
}

/**
 * basically we just return the smaller of two objects as ref.
 */
Fixed& Fixed::min(Fixed& a, Fixed& b)
{
    if (a < b)
        return (a);
    return (b);
}

/**
 * return CONST ref of smal two Fixed objects
 */
const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
    if (a < b)
        return (a);
    return (b);
}

/**
 * ref to bigger of two Fixed obs
 */
Fixed& Fixed::max(Fixed& a, Fixed& b)
{
    if (a > b)
        return (a);
    return (b);
}

/**
 * func returns bigger of two fixed objects but as a const ref
 */
const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
    if (a > b)
        return (a);
    return (b);
}