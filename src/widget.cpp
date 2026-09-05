#include <cursed/widget.hpp>

namespace cursed
{
    Widget::Widget(Widget &&other) :
        parent_(std::move(other.parent_))
    {}

    Widget::Widget(Widget *parent) :
        parent_(parent)
    {}

    Widget::Widget(Widget *parent, Rectangle const &r) :
        parent_(parent)
    {}
}
