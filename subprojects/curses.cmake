cmake_minimum_required(VERSION 3.25.0)

find_package(Curses REQUIRED)

message("butts ${Curses_FOUND}")

if(Curses_FOUND AND NOT TARGET Curses::Curses)
    add_library(ccurses INTERFACE IMPORTED)
    set_target_properties(ccurses PROPERTIES
        INTERFACE_LINK_LIBRARIES "${CURSES_LIBRARIES}"
        INTERFACE_INCLUDE_DIRECTORIES "${CURSES_INCLUDE_DIRS}"
    )

    add_library(Curses::Curses ALIAS ccurses)
endif()

