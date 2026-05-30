#include "Point.hpp"

#include <iostream>

bool bsp(Point const a, Point const b, Point const c, Point const point);

int main(void)
{
    // Triangle vertices
    Point a(0.0f, 0.0f);
    Point b(5.0f, 0.0f);
    Point c(2.5f, 5.0f);

    // Points to test
    Point inside(2.5f, 2.0f);
    Point outside(6.0f, 0.0f);
    Point onEdge(2.5f, 0.0f);
    Point vertex(0.0f, 0.0f);

    std::cout << "Inside: " << bsp(a, b, c, inside) << std::endl;
    std::cout << "Outside: " << bsp(a, b, c, outside) << std::endl;
    std::cout << "On edge: " << bsp(a, b, c, onEdge) << std::endl;
    std::cout << "Vertex: " << bsp(a, b, c, vertex) << std::endl;

    return 0;
}