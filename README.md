# C++ Module 02 — 42KL

> Ad-hoc polymorphism, operator overloading, and fixed-point number representation built incrementally across four exercises.

## Overview

C++ allows you to redefine what operators (`+`, `-`, `<`, `==`, `<<`, …) mean for your own types. This is called *operator overloading* — a form of ad-hoc polymorphism, where the same symbol behaves differently depending on the types involved. Used well, it makes custom types feel as natural to use as built-in types.

Module 02 teaches this through a single class, `Fixed`, built progressively across four exercises. `Fixed` represents a fixed-point number — a number with a fractional part stored as a scaled integer rather than a floating-point value. Fixed-point arithmetic is used in embedded systems, game engines, and financial software where floating-point rounding or non-determinism is unacceptable.

## The Challenge

Each exercise adds more to the `Fixed` class:
- `ex00`: basic class with canonical form and no operators
- `ex01`: stream output and conversions to/from `float` and `int`
- `ex02`: full operator overload set — arithmetic, comparison, increment/decrement, `min`/`max`
- `ex03`: using `Fixed` as coordinate values to implement a Binary Space Partition point-in-triangle test

The Orthodox Canonical Form (required throughout 42 C++ modules) mandates that every class implement: a default constructor, a copy constructor, a copy assignment operator, and a destructor.

## Concepts Introduced

- **Ad-hoc polymorphism**: same operator symbol, different behaviour based on operand types
- **Operator overloading**: `operator+`, `operator<`, `operator<<`, `operator++`, etc.
- **Orthodox Canonical Form (OCF)**: the four special member functions every non-trivial class must define
- **Fixed-point arithmetic**: representing fractional numbers as scaled integers (`value * 2^8`)
- **Conversion operators**: `toFloat()`, `toInt()`, and the `operator<<` stream inserter
- **`const` correctness**: marking methods that do not modify the object with `const`
- **Static member functions**: `Fixed::min()` and `Fixed::max()` as class-level utilities

## Learning Outcomes

After completing this module you will have:
- Understood how and why operator overloading makes custom types ergonomic to use
- Implemented the Orthodox Canonical Form for a non-trivial class with resource semantics
- Understood fixed-point vs floating-point trade-offs and why each exists
- Written `const`-correct member functions and understood why it matters
- Applied your `Fixed` type to a real geometric problem (BSP)

## Exercises

### ex00 — Orthodox Canonical Form
`Fixed` stores an integer raw value scaled by `2^8` (256). Implements the four canonical functions, a parameterised constructor for integers, and a stream inserter. Logs construction and destruction.

### ex01 — Towards a more useful Fixed-point number
Adds a `float` constructor and `toFloat()` / `toInt()` conversions, making `Fixed` interoperable with standard numeric types.

```cpp
Fixed a(10);
Fixed b(42.42f);
std::cout << b.toFloat() << std::endl;  // 42.421875 (nearest representable value)
```

### ex02 — Now we're talking
Adds the full operator set:

| Category | Operators |
|----------|-----------|
| Comparison | `>`, `<`, `>=`, `<=`, `==`, `!=` |
| Arithmetic | `+`, `-`, `*`, `/` |
| Increment/decrement | `++a`, `a++`, `--a`, `a--` |
| Static utilities | `Fixed::min(a,b)`, `Fixed::max(a,b)` (const and non-const overloads) |

### ex03 — BSP (Binary Space Partition)
Uses `Fixed` as the coordinate type for a `Point(x, y)` class. `bsp(a, b, c, point)` returns `true` if the point lies strictly inside the triangle `ABC`, using the signed-area (cross product) method.

```cpp
Point a(0, 0), b(10, 0), c(5, 10);
std::cout << bsp(a, b, c, Point(5, 5)) << std::endl;  // 1 (inside)
std::cout << bsp(a, b, c, Point(0, 0)) << std::endl;  // 0 (on vertex)
```

## How to Build

```bash
cd ex02 && make && ./fixed
cd ex03 && make && ./bsp
```
