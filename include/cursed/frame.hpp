#ifndef CURSED_FRAME_HPP_
#define CURSED_FRAME_HPP_

#include <cursed/common.hpp>
#include <cursed/widget.hpp>

#include <cursed/curses.hpp>

namespace cursed
{
    class Rectangle;

    class Frame : public Widget
    {
    public:
        using super = Widget;

        Frame();
        Frame(Rectangle const &r);
        Frame(Widget *parent);
        Frame(Widget *parent, Rectangle const &r);

    private:
        curses::window window_;
    };
}

#endif
