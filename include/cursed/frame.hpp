#ifndef CURSED_FRAME_HPP_
#define CURSED_FRAME_HPP_

#include <cursed/common.hpp>
#include <cursed/widget.hpp>
#include <cursed/rectangle.hpp>

#include <cursed/curses.hpp>

namespace cursed
{
    class Frame : public Widget
    {
    public:
        using super = Widget;

        Frame(std::shared_ptr<Widget>);
        Frame(std::shared_ptr<Widget>, Rectangle const &);

    private:
        curses::window window_;
    };
}

#endif
