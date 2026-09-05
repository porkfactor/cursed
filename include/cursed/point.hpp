#ifndef CURSED_POINT_HPP_
#define CURSED_POINT_HPP_

#include <cursed/common.hpp>

namespace cursed
{
    class Point
    {
    public:
        using value_type = unsigned int;

        Point() = default;
        Point(Point const &) = default;
        Point &operator=(Point const &) = default;
        Point(value_type lx, value_type ly) : x_(lx), y_(ly) {}

        inline value_type x() const noexcept { return x_; }
        inline value_type y() const noexcept { return y_; }

    private:
        value_type x_;
        value_type y_;
    };
}

#endif
