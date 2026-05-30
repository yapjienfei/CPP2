#include "Point.hpp"

static Fixed cross(const Point& a, const Point& b, const Point& p)
{
    // (b - a) = (b.x - a.x, b.y - a.y)
    // (p - a) = (p.x - a.x, p.y - a.y)
    // cross = (bx - ax)*(py - ay) - (by - ay)*(px - ax)
    return (b.getX() - a.getX()) * (p.getY() - a.getY()) - (b.getY() - a.getY()) * (p.getX() - a.getX());
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed cross1 = cross(a, b, point);
    Fixed cross2 = cross(b, c, point);
    Fixed cross3 = cross(c, a, point);

    // If cross = 0, means on edge or vertex
    if (cross1 == 0 || cross2 == 0 || cross3 == 0)
        return false;

    // check same sign for all to be on the same side
    bool allPos = (cross1 > 0) && (cross2 > 0) && (cross3 > 0);
    bool allNeg = (cross1 < 0) && (cross2 < 0) && (cross3 < 0);

    return allPos || allNeg;
}