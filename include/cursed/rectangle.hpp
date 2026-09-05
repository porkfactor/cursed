#ifndef CURSED_RECTANGLE_HPP_
#define CURSED_RECTANGLE_HPP_

#include <cstddef>

#include <cursed/common.hpp>
#include <cursed/point.hpp>
#include <cursed/size.hpp>

namespace cursed
{
    class Rectangle
    {
    public:
        using value_type = std::size_t;

        Rectangle() = default;
        Rectangle(Rectangle const &) = default;
        Rectangle &operator=(Rectangle const &) = default;

        Rectangle(value_type px, value_type py, value_type pw, value_type ph) :
            x_(px),
            y_(py),
            width_(pw),
            height_(ph)
        {}

        Rectangle(Point const &l, Size const &s) :
            x_(l.x()),
            y_(l.y()),
            width_(s.width()),
            height_(s.height())
        {}

        inline value_type x() const noexcept
        {
            return x_;
        }

        inline value_type y() const noexcept
        {
            return y_;
        }

        inline value_type width() const noexcept
        {
            return width_;
        }

        inline value_type height() const noexcept
        {
            return height_;
        }

        inline Point location() const noexcept
        {
            return Point(x_, y_);
        }

        inline Size size() const noexcept
        {
            return Size(width_, height_);
        }

    private:
        value_type x_;
        value_type y_;
        value_type width_;
        value_type height_;
    };
}

#endif
