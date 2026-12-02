#include "xquare.hpp"
#include <cmath>
#include <stdexcept>

ryabchikov::Xquare::Xquare(point_t center, double side) :
    center(center),
    side(side)
{
    if (side <= 0) {
        throw std::invalid_argument("xquare: side must be positive");
    }
}

double ryabchikov::Xquare::getArea() const
{
    return side * side;
}

ryabchikov::rectangle_t ryabchikov::Xquare::getFrameRect() const
{
    const double diagonal = side * std::sqrt(2);
    return rectangle_t{ diagonal, diagonal, center };
}

void ryabchikov::Xquare::move(point_t point)
{
    center = point;
}

void ryabchikov::Xquare::move(double dx, double dy)
{
    center.x += dx;
    center.y += dy;
}

void ryabchikov::Xquare::scale(double k)
{
    if (k <= 0) {
        throw std::invalid_argument("scale coefficient must be positive");
    }
    side *= k;
}
