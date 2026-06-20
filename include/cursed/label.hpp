#ifndef CURSED_LABEL_HPP_
#define CURSED_LABEL_HPP_

#include <cursed/common.hpp>
#include <cursed/widget.hpp>

namespace cursed
{
    class Label : public Widget
    {
    public:
        Label(std::shared_ptr<Widget>);

    private:
    };
}

#endif
