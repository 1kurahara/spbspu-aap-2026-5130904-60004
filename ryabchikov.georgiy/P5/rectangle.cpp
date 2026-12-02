#include "rectangle.hpp"
#include <stdexcept>

ryabchikov::Rectangle::Rectangle(point_t lower_left, point_t upper_right) :
    center{ (lower_left.x + upper_right.x) / 2, (lower_left.y + upper_right.y) / 2 },
    width(upper_right.x - lower_left.x),
    height(upper_right.y - lower_left.y)
{
    if (width <= 0 || height <= 0) {
        throw std::invalid_argument("rectangle: wrong corners");
    }
}

double ryabchikov::Rectangle::getArea() const
{
    return width * height;
}

ryabchikov::rectangle_t ryabchikov::Rectangle::getFrameRect() const
{
    return rectangle_t{ width, height, center };
}

void ryabchikov::Rectangle::move(point_t point)
{
    center = point;
}

void ryabchikov::Rectangle::move(double dx, double dy)
{
    center.x += dx;
    center.y += dy;
}

void ryabchikov::Rectangle::scale(double k)
{
    if (k <= 0) {
        throw std::invalid_argument("scale coefficient must be positive");
    }
    width *= k;
    height *= k;
}
