#ifndef CURSED_WIDGET_HPP_
#define CURSED_WIDGET_HPP_

#include <memory>

#include <cursed/common.hpp>
#include <cursed/cursed.hpp>

namespace cursed
{
    class Listener;
    class Event;

    class Widget
    {
    public:
        Widget(std::shared_ptr<Widget> parent);
        Widget(Widget const &) = delete;
        Widget(Widget &&);

        void notify(Event const &e);
        void addListener(std::shared_ptr<Listener>);

        void setUserData(void *p)
        {
            data_ = p;
        }

        void *getUserData() const noexcept
        {
            return data_;
        }

    private:
        std::shared_ptr<Widget> parent_;
        void *data_;
    };
}

#endif
