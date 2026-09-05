#ifndef CURSED_WINDOW_HPP_
#define CURSED_WINDOW_HPP_

#include <cursed/common.hpp>
#include <cursed/frame.hpp>

namespace cursed
{
    class Window : public Frame
    {
    public:
        Window();
        Window(Rectangle const &);

        Window(Widget *parent);
        Window(Widget *parent, Point const & loc);

    private:
    };
}

#endif
