#ifndef CURSED_CURSES_HPP_
#define CURSED_CURSES_HPP_

#include <memory>
#include <ncurses.h>

namespace cursed
{
    class Point;
}

namespace curses
{
    namespace detail
    {
        struct window_deleter
        {
            void operator()(WINDOW *w) const
            {
                ::delwin(w);
            }
        };

        using unique_window_ptr = std::unique_ptr<WINDOW, window_deleter>;
    }

    class window
    {
    public:
        using handle_type = detail::unique_window_ptr;
        using pointer = handle_type::pointer;

        window();
        window(window &&);
        window &operator=(window &&);
        window(window const &) = delete;
        window &operator=(window const &) = delete;

        void write(cursed::Point const &, char const *, size_t);

        pointer handle() const noexcept
        {
            return handle_.get();
        }

    private:
        handle_type handle_;
    };
}

#endif
