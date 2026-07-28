cmake_minimum_required(VERSION 3.20)

project(MyEngine)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(Engine)
add_subdirectory(Sandbox)

add_subdirectory(third_party/SDL)
