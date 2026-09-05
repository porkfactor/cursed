cmake_minimum_required(VERSION 3.20.0)

project(cursed VERSION 1.0.0)

set(SOURCES)

add_subdirectory(subprojects)
add_subdirectory(include)
add_subdirectory(src)

add_library(cursed STATIC
    ${SOURCES}
)

target_include_directories(cursed PUBLIC
    $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

target_link_libraries(cursed PUBLIC
    blessed
    Curses::Curses
)

