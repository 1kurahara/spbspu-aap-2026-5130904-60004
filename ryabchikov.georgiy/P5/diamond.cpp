#include "diamond.hpp"
#include <stdexcept>

ryabchikov::Diamond::Diamond(point_t center, double horizontal, double vertical) :
    center(center),
    horizontal(horizontal),
    vertical(vertical)
{
    if (horizontal <= 0 || vertical <= 0) {
        throw std::invalid_argument("diamond: diagonals must be positive");
    }
}

double ryabchikov::Diamond::getArea() const
{
    return horizontal * vertical / 2;
}

ryabchikov::rectangle_t ryabchikov::Diamond::getFrameRect() const
{
    return rectangle_t{ horizontal, vertical, center };
}

void ryabchikov::Diamond::move(point_t point)
{
    center = point;
}

void ryabchikov::Diamond::move(double dx, double dy)
{
    center.x += dx;
    center.y += dy;
}

void ryabchikov::Diamond::scale(double k)
{
    if (k <= 0) {
        throw std::invalid_argument("scale coefficient must be positive");
    }
    horizontal *= k;
    vertical *= k;
}
