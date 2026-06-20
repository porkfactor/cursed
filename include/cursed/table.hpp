#ifndef CURSED_TABLE_HPP_
#define CURSED_TABLE_HPP_

#include <cursed/common.hpp>
#include <cursed/scrollview.hpp>

namespace cursed
{
    class Table : public ScrollView
    {
    public:
        Table(std::shared_ptr<Widget> parent) :
            ScrollView(parent)
        {}

        std::size_t getColumnCount(void) const noexcept;
        std::size_t getRowCount(void) const noexcept;

        void setColumnCount(std::size_t);
        void setRowCount(std::size_t);

    private:
    };
}

#endif
