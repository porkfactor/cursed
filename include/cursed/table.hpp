#ifndef CURSED_TABLE_HPP_
#define CURSED_TABLE_HPP_

#include <cursed/common.hpp>
#include <cursed/scrollview.hpp>
#include <cursed/string_view.hpp>

namespace cursed
{
    class TableItem : public Widget
    {
    public:

    private:
    };

    class Table : public ScrollView
    {
    public:
        using super = ScrollView;
        using size_type = std::size_t;
        using offset_type = std::size_t;

        Table(Table &&);
        Table(Widget *parent);
        Table(Widget *parent, Rectangle const &r);
        Table &operator=(Table &&);

        Table(Table const &) = delete;
        Table &operator=(Table const &) = delete;

        size_type getColumnCount(void) const noexcept;
        void setColumnCount(size_type);

        size_type getRowCount(void) const noexcept;
        void setRowCount(size_type);
        
        offset_type getCurrentColumn(void) const noexcept;
        offset_type getCurrentRow(void) const noexcept;

        TableItem *getItem(Point const &) const;
        TableItem *getItem(offset_type, offset_type) const;
        void setItem(offset_type, offset_type, TableItem *) const;

        TableItem *getHorizontalHeaderItem(offset_type);
        void setHorizontalHeaderItem(offset_type, TableItem *);

        TableItem *getVerticalHeaderItem(offset_type);
        void setVerticalHeaderItem(offset_type, TableItem *);




    private:
        
    };
}

#endif
