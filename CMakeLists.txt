cmake_minimum_required(VERSION 3.16)
project(VisageApp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_subdirectory(modules/visage)

add_library(VisageAppIncludes INTERFACE)
target_include_directories(VisageAppIncludes INTERFACE
    "${CMAKE_SOURCE_DIR}/modules/visage"
    "${CMAKE_BINARY_DIR}/modules/visage/include"
)

add_executable(MyVisageApp src/main.cpp)

target_link_libraries(MyVisageApp PRIVATE visage VisageAppIncludes)

