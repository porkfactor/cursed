#include <cursed/curses.hpp>
#include <cursed/point.hpp>

namespace curses
{
    window::window() :
        handle_(::newwin(0, 0, 0, 0))
    {}

    void window::write(cursed::Point const &location, char const *str, std::size_t n)
    {
        mvwaddnstr(handle_.get(), location.y(), location.x(), str, n);
    }
}