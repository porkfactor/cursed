#ifndef CURSED_SIZE_HPP_
#define CURSED_SIZE_HPP_

#include <cstddef>
#include <cursed/common.hpp>

namespace cursed
{
    struct Size
    {
    public:
        using value_type = std::size_t;

        Size() = default;
        Size(Size const &) = default;

        Size(value_type pw, value_type ph) :
            width_(pw),
            height_(ph)
        {}

        Size &operator=(Size const &) = default;

        inline value_type width() const noexcept
        {
            return width_;
        }

        inline value_type height() const noexcept
        {
            return height_;
        }

    private:
        value_type width_;
        value_type height_;
    };
}

#endif
