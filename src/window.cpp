#include <cursed/window.hpp>

namespace cursed
{
    Window::Window() :
        Frame()
    {}

    Window::Window(Widget *parent) :
        Frame(parent)
    {}

    Window::Window(Widget *parent, Rectangle const &r) :
        Frame(parent, r)
    {}
}
