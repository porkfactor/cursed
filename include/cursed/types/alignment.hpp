#ifndef CURSED_ALIGNMENT_HPP_
#define CURDED_ALIGNMENT_HPP_

namespace cursed
{
    enum class Alignment
    {
        horizontal_left = 0x0001,
        horizontal_right = 0x0002,
        horizontal_center = 0x0004,
        vertical_top = 0x0010,
        vertical_bottom = 0x0020,
        vertical_center = 0x0040,
    };
}

#endif
