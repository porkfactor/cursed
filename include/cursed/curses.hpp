#ifndef CURSED_CURSES_HPP_
#define CURSED_CURSES_HPP_

#include <memory>
#include <ncurses.h>

namespace cursed
{
    class Point;
    class Rectangle;
}

namespace curses
{
    namespace detail
    {
        struct screen_deleter
        {
            void operator()(SCREEN *s) const
            {
                if (s)
                    ::delscreen(s);
            }
        };

        struct window_deleter
        {
            void operator()(WINDOW *w) const
            {
                if (w)
                    ::delwin(w);
            }
        };

        using unique_window_ptr = std::unique_ptr<WINDOW, window_deleter>;
        using unique_screen_ptr = std::unique_ptr<SCREEN, screen_deleter>;
    }

    class screen
    {
    public:
        using handle_type = detail::unique_screen_ptr;
        using pointer = handle_type::pointer;
    
        screen();
        screen(screen const &) = delete;
        screen &operator=(screen const &) = delete;
        screen(screen &&);
        screen &operator=(screen &&);
        ~screen();

        explicit screen(char const *);

        inline pointer handle() const noexcept
        {
            return handle_.get();
        }

    private:
        detail::unique_screen_ptr handle_;
    };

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

        explicit window(pointer);
        window(cursed::Rectangle const &);
        window(pointer, cursed::Rectangle const &);

        void write(cursed::Point const &, char const *, size_t);

        inline pointer handle() const noexcept
        {
            return handle_.get();
        }

    private:
        handle_type handle_;
    };
}

#endif
