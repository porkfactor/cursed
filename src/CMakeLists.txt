cmake_minimum_required(VERSION 3.20.0)

list(APPEND SOURCES
    ${CMAKE_CURRENT_LIST_DIR}/curses.cpp
    ${CMAKE_CURRENT_LIST_DIR}/frame.cpp
    ${CMAKE_CURRENT_LIST_DIR}/screen.cpp
    ${CMAKE_CURRENT_LIST_DIR}/screen.cpp
    ${CMAKE_CURRENT_LIST_DIR}/table.cpp
    ${CMAKE_CURRENT_LIST_DIR}/widget.cpp
    ${CMAKE_CURRENT_LIST_DIR}/window.cpp
)

set(SOURCES ${SOURCES} PARENT_SCOPE)
