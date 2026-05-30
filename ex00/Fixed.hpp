#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
    private:
        int _raw;
        static const int _fractionalBits = 8;
    
    public:
        Fixed();
        ~Fixed();
        Fixed(const Fixed& other); //copy constructor
        Fixed& operator=(const Fixed& other); //copy assignment operator

        int getRawBits() const;
        void setRawBits(int const raw);
};

#endif
