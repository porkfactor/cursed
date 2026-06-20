#ifndef CURSED_SCROLLABLE_HPP_
#define CURSED_SCROLLABLE_HPP_

#include <cursed/common.hpp>
#include <cursed/frame.hpp>

namespace cursed
{
    class Scrollbar;

    class ScrollView : public Frame
    {
    public:
        ScrollView()
        {}
        
        ScrollView(std::shared_ptr<Widget> parent) :
            Frame(parent)
        {}

        Rectangle computeTrim() const noexcept;
        Rectangle getClientArea() const noexcept;

        std::shared_ptr<scrollbar_type> getHorizontalScrollBar() const noexcept;
        std::shared_ptr<scrollbar_type> getVerticalScrollBar() const noexcept;

    private:
    };
}

#endif
