#ifndef CURSED_SCROLLABLE_HPP_
#define CURSED_SCROLLABLE_HPP_

#include <cursed/common.hpp>
#include <cursed/frame.hpp>

namespace cursed
{
    class Scrollbar;

    enum class ScrollBarPolicy
    {
        hidden,
        visible,
        automatic,
    };

    class ScrollView : public Frame
    {
    public:
        using super = Frame;

        ScrollView(Widget *parent);
        ScrollView(Widget *parent, Rectangle const &r);

        void setHorizontalScrollBarPolicy(ScrollBarPolicy);
        ScrollBarPolicy getHorizontalScrollBarPolicy(void) const;
        void setVerticalScrollBarPolicy(ScrollBarPolicy);
        ScrollBarPolicy getVerticalScrollBarPolicy(void) const;

    private:
    };
}

#endif
