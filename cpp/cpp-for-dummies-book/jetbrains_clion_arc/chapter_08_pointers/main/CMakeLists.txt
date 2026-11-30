cmake_minimum_required(VERSION 4.3)
project(main)

set(CMAKE_CXX_STANDARD 20)

add_executable(main
        src/main.cpp
        src/fishing.cpp
        include/fishing.h
        include/fishing.h)

target_include_directories(main PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
        ${CMAKE_CURRENT_SOURCE_DIR}/tests
)