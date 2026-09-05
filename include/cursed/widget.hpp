#ifndef CURSED_WIDGET_HPP_
#define CURSED_WIDGET_HPP_

#include <memory>

#include <cursed/common.hpp>
#include <blessed/intrusive_ptr.hpp>

namespace cursed
{
    class Rectangle;

    class Widget : public blessed::reference_count<Widget>
    {
    public:
        Widget(Widget const &) = delete;
        Widget &operator=(Widget const &) = delete;

        void setUserData(void *p)
        {
            data_ = p;
        }

        void *getUserData() const noexcept
        {
            return data_;
        }

    protected:
        Widget(Widget &&);
        Widget(Widget *parent);
        Widget(Widget *parent, Rectangle const &r);
        Widget &operator=(Widget &&);

    private:
        Widget *parent_;
        void *data_;
    };
}

#endif
