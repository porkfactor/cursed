#ifndef CURSED_SCREEN_HPP_
#define CURSED_SCREEN_HPP_

#include <cursed/common.hpp>
#include <cursed/frame.hpp>

namespace cursed
{
    class Screen
    {
    public:
        Screen();
        Screen(char const *);

    private:
        curses::screen screen_;
    };
}

#endif
