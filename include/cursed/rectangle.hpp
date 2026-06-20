#ifndef CURSED_RECTANGLE_HPP_
#define CURSED_RECTANGLE_HPP_

#include <cstddef>

#include <cursed/common.hpp>

namespace cursed
{
    class Rectangle
    {
    public:
        using value_type = std::size_t;

        inline value_type x() const noexcept
        {
            return x_;
        }

        inline value_type y() const noexcept
        {
            return y_;
        }

        inline value_type widget() const noexcept
        {
            return width_;
        }

        inline value_type height() const noexcept
        {
            return height_;
        }

    private:
        value_type x_;
        value_type y_;
        value_type width_;
        value_type height_;
    };
}

#endif
