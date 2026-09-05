#include <cursed/frame.hpp>
#include <cursed/rectangle.hpp>

namespace cursed
{
    Frame::Frame() :
        super(nullptr),
        window_()
    {}

    Frame::Frame(Rectangle const &r) :
        super(nullptr),
        window_(r)
    {}

    Frame::Frame(Widget *parent) :
        super(parent)
    {}

    Frame::Frame(Widget *parent, Rectangle const &r) :
        super(parent, r)
    {}
}
