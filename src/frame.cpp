#include <cursed/frame.hpp>

namespace cursed
{
    Frame::Frame(std::shared_ptr<Widget> parent) :
        super(parent)
    {}

    Frame::Frame(std::shared_ptr<Widget> parent, Rectangle const &) :
        super(parent)
    {}
}