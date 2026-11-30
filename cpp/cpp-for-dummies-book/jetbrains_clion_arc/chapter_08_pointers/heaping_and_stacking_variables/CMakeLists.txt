cmake_minimum_required(VERSION 4.3)
project(heaping_and_stacking_variables)

set(CMAKE_CXX_STANDARD 20)

add_executable(heaping_and_stacking_variables src/main.cpp)

target_include_directories(creating_multiple_files PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
        ${CMAKE_CURRENT_SOURCE_DIR}/tests
)