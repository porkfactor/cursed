#include <system_error>

#include <cursed/curses.hpp>
#include <cursed/point.hpp>
#include <cursed/rectangle.hpp>

namespace curses
{
    namespace detail
    {
        cursed::Rectangle bounds()
        {
            return cursed::Rectangle(LINES, COLS, 0, 0);
        }

        WINDOW *newwin(cursed::Rectangle const &r)
        {
            return ::newwin(static_cast<int>(r.height()), static_cast<int>(r.width()), static_cast<int>(r.y()), static_cast<int>(r.x()));
        }

        WINDOW *subwin(window::pointer h, cursed::Rectangle const &r, std::error_code &ec) noexcept
        {
            return ::subwin(h, static_cast<int>(r.height()), static_cast<int>(r.width()), static_cast<int>(r.y()), static_cast<int>(r.x()));
        }

        WINDOW *subwin(window::pointer h, cursed::Rectangle const &r)
        {
            std::error_code ec;

            auto window = subwin(h, r, ec);

            if (!window)
                throw std::system_error(ec);

            return window;
        }
    }

    screen::screen()
    {
        ::initscr();
    }

    screen::screen(char const *s)
    {
        handle_.reset(::newterm(const_cast<char *>(s), stdin, stdout));
    }

    screen::~screen()
    {
        handle_.reset();
        ::endwin();
    }

    window::window() :
        handle_(detail::newwin(detail::bounds()))
    {}

    window::window(cursed::Rectangle const &r) :
        handle_(detail::newwin(r))
    {}

    window::window(window::pointer h) :
        window(h, cursed::Rectangle{})
    {}

    window::window(window::pointer h, cursed::Rectangle const &r) :
        handle_(detail::subwin(h, r))
    {}

    void window::write(cursed::Point const &location, char const *str, std::size_t n)
    {
        mvwaddnstr(handle_.get(), location.y(), location.x(), str, n);
    }
}
