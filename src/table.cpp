#include <cursed/table.hpp>

namespace cursed
{
    Table::Table(Widget *parent) :
        super(parent)
    {}

    std::size_t Table::getColumnCount(void) const noexcept
    {
        return 0;
    }

    std::size_t Table::getRowCount(void) const noexcept
    {
        return 0;
    }

    void Table::setColumnCount(std::size_t)
    {

    }

    void Table::setRowCount(std::size_t)
    {
        
    }

    TableItem *Table::getItem(Table::offset_type, Table::offset_type)
    {
        return nullptr;
    }

    void Table::setItem(Table::offset_type, offset_type, TableItem *)
    {

    }

    TableItem *Table::getHorizontalHeaderItem(Table::offset_type)
    {
        return nullptr;
    }

    void Table::setHorizontalHeaderItem(Table::offset_type, TableItem *)
    {

    }

    TableItem *Table::getVerticalHeaderItem(Table::offset_type)
    {
        return nullptr;
    }

    void Table::setVerticalHeaderItem(Table::offset_type, TableItem *)
    {

    }

}