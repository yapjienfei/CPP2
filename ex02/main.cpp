#include "Fixed.hpp"
#include <iostream>

int main(void)
{
    std::cout << "=== PART 1: Subject's original test ===" << std::endl;
    {
        Fixed a;
        Fixed const b(Fixed(5.05f) * Fixed(2));

        std::cout << a << std::endl;
        std::cout << ++a << std::endl;
        std::cout << a << std::endl;
        std::cout << a++ << std::endl;
        std::cout << a << std::endl;
        std::cout << b << std::endl;
        std::cout << Fixed::max(a, b) << std::endl;
    }

    std::cout << "\n=== PART 2: Test constructors and conversion ===" << std::endl;
    {
        Fixed a;                 // default
        Fixed b(42);             // int constructor
        Fixed c(3.14159f);       // float constructor
        Fixed d(b);              // copy constructor
        Fixed e;
        e = c;                   // copy assignment

        std::cout << "a (default): " << a << std::endl;
        std::cout << "b (int 42): " << b << std::endl;
        std::cout << "c (float 3.14159f): " << c << std::endl;
        std::cout << "d (copy of b): " << d << std::endl;
        std::cout << "e (assigned from c): " << e << std::endl;
        std::cout << "b as integer: " << b.toInt() << std::endl;
        std::cout << "c as integer: " << c.toInt() << std::endl;
    }

    std::cout << "\n=== PART 3: Comparison operators ===" << std::endl;
    {
        Fixed a(5);
        Fixed b(5);
        Fixed c(10);
        Fixed d(-3);

        std::cout << "a = " << a << ", b = " << b << ", c = " << c << ", d = " << d << std::endl;
        std::cout << "a > b? " << (a > b) << std::endl;
        std::cout << "a < c? " << (a < c) << std::endl;
        std::cout << "a >= b? " << (a >= b) << std::endl;
        std::cout << "c <= d? " << (c <= d) << std::endl;
        std::cout << "a == b? " << (a == b) << std::endl;
        std::cout << "a != c? " << (a != c) << std::endl;
    }

    std::cout << "\n=== PART 4: Arithmetic operators ===" << std::endl;
    {
        Fixed a(5.5f);
        Fixed b(2.25f);
        Fixed c = a + b;
        Fixed d = a - b;
        Fixed e = a * b;
        Fixed f = a / b;

        std::cout << "a = " << a << ", b = " << b << std::endl;
        std::cout << "a + b = " << c << std::endl;
        std::cout << "a - b = " << d << std::endl;
        std::cout << "a * b = " << e << std::endl;
        std::cout << "a / b = " << f << std::endl;

        // Edge case: division by zero (uncomment to test crash)
        // Fixed zero(0);
        // Fixed g = a / zero;
        // std::cout << g << std::endl;
    }

    std::cout << "\n=== PART 5: Increment / Decrement operators ===" << std::endl;
    {
        Fixed a(1.5f);
        std::cout << "a starts at " << a << std::endl;
        std::cout << "++a = " << ++a << std::endl;
        std::cout << "a after pre-inc = " << a << std::endl;
        std::cout << "a++ = " << a++ << std::endl;
        std::cout << "a after post-inc = " << a << std::endl;

        Fixed b(2.5f);
        std::cout << "\nb starts at " << b << std::endl;
        std::cout << "--b = " << --b << std::endl;
        std::cout << "b after pre-dec = " << b << std::endl;
        std::cout << "b-- = " << b-- << std::endl;
        std::cout << "b after post-dec = " << b << std::endl;
    }

    std::cout << "\n=== PART 6: Static min / max functions ===" << std::endl;
    {
        Fixed a(3.14f);
        Fixed b(2.71f);
        Fixed const c(5.5f);
        Fixed const d(4.4f);

        std::cout << "a = " << a << ", b = " << b << std::endl;
        std::cout << "min(a, b) = " << Fixed::min(a, b) << std::endl;
        std::cout << "max(a, b) = " << Fixed::max(a, b) << std::endl;

        std::cout << "c = " << c << ", d = " << d << std::endl;
        std::cout << "min(c, d) = " << Fixed::min(c, d) << std::endl;
        std::cout << "max(c, d) = " << Fixed::max(c, d) << std::endl;

        // Test that min/max return references (can be modified if non-const)
        Fixed e(1);
        Fixed f(2);
        Fixed::min(e, f) = Fixed(100);  // e becomes 100 because it's smaller
        std::cout << "After Fixed::min(e, f) = 100, e = " << e << ", f = " << f << std::endl;
    }

    std::cout << "\n=== ALL TESTS COMPLETED ===" << std::endl;
    return 0;
}