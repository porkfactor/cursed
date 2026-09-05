#include <cursed/screen.hpp>

namespace cursed
{
    Screen::Screen(void) :
        screen_()
    {}

    Screen::Screen(char const *s) :
        screen_(s)
    {}
}
