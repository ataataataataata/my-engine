add_library(MyEngine STATIC)

target_sources(
    MyEngine
    PRIVATE
    src/Application.cpp
    src/Window.cpp
)

target_include_directories(
    MyEngine
    PUBLIC 
    include
)

target_link_libraries(
    MyEngine
    PUBLIC
    SDL3::SDL3
)