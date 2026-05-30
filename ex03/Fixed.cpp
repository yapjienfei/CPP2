#include "Fixed.hpp"
#include <cmath>

Fixed::Fixed() : _raw(0)
{
}

Fixed::~Fixed()
{
}

Fixed::Fixed(const Fixed& other) : _raw(other._raw)
{
}

Fixed& Fixed::operator=(const Fixed& other)
{
    if (this != &other)
        _raw = other._raw;
    return *this;
}

int Fixed::getRawBits() const
{
    return _raw;
}

void Fixed::setRawBits(int const raw)
{
    _raw = raw;
}

Fixed::Fixed(const int value)
{
    _raw = value * (1 << _fractionalBits);
}

Fixed::Fixed(const float value)
{
    _raw = roundf(value * (1 << _fractionalBits));
}

float Fixed::toFloat() const
{
    return static_cast<float>(_raw) / (1 << _fractionalBits);
}

int Fixed::toInt() const
{
    return _raw / (1 << _fractionalBits);
}

std::ostream& operator<<(std::ostream& os, const Fixed& fixed)
{
    os << fixed.toFloat();
    return os;
}

bool  Fixed::operator>(const Fixed& other) const
{
    return _raw > other._raw;
}

bool  Fixed::operator<(const Fixed& other) const
{
    return _raw < other._raw;
}

bool  Fixed::operator>=(const Fixed& other) const
{
    return _raw >= other._raw;
}

bool  Fixed::operator<=(const Fixed& other) const
{
    return _raw <= other._raw;
}

bool  Fixed::operator==(const Fixed& other) const
{
    return _raw == other._raw;
}

bool  Fixed::operator!=(const Fixed& other) const
{
    return _raw != other._raw;
}

//arithmetic operators
Fixed  Fixed::operator+(const Fixed& other) const
{
    Fixed res;
    res._raw = _raw + other._raw;
    return res;
}

Fixed  Fixed::operator-(const Fixed& other) const
{
    Fixed res;
    res._raw = _raw - other._raw;
    return res;
}

//raw1 = 4 * 256, raw2 = 2 *256
//res_raw = 8 * 256 = raw1*raw2/256
Fixed  Fixed::operator*(const Fixed& other) const
{
    Fixed res;
    long long tmp = static_cast<long long>(_raw) * other._raw; // use long long to prevent overflow
    res._raw = static_cast<int>(tmp / (1 << _fractionalBits));
    return res;
}

//raw1 = 4*256, raw2 = 2*256
//res_raw = 2*256 = raw1/raw2 * 256
Fixed  Fixed::operator/(const Fixed& other) const
{
    Fixed res;
    long long tmp = static_cast<long long>(_raw) * (1 << _fractionalBits);
    res._raw = static_cast<int>(tmp / other._raw);
    return res;
}

Fixed&  Fixed::operator++()
{
    _raw++;
    return *this;
}

Fixed  Fixed::operator++(int)
{
    Fixed temp(*this);
    _raw++;
    return temp;
}

Fixed&  Fixed::operator--()
{
    _raw--;
    return *this;
}

Fixed  Fixed::operator--(int)
{
    Fixed temp(*this);
    _raw--;
    return temp;
}

Fixed&  Fixed::min(Fixed& a, Fixed& b)
{
    return (a < b) ? a : b;
}

const Fixed&  Fixed::min(const Fixed& a, const Fixed& b)
{
    return (a < b) ? a : b;
}

Fixed&  Fixed::max(Fixed& a, Fixed& b)
{
    return (a > b) ? a : b;
}

const Fixed&  Fixed::max(const Fixed& a, const Fixed& b)
{
    return (a > b) ? a : b;
}

