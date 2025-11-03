cmake_minimum_required(VERSION 3.15)
project(ascii_ftxui_anim LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(ftxui REQUIRED)

add_executable(ascii-ftxui-anim
    src/ejemplo.cpp
)

target_link_libraries(ascii-ftxui-anim
    PRIVATE ftxui::screen ftxui::dom ftxui::component
)
