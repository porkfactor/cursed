#include <cursed/widget.hpp>

namespace cursed
{
    Widget::Widget(std::shared_ptr<Widget> parent)
        parent_(parent)
    {}
}