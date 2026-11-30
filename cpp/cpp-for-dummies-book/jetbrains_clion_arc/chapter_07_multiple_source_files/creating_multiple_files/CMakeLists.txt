cmake_minimum_required(VERSION 4.3)
project(creating_multiple_files)

set(CMAKE_CXX_STANDARD 20)

add_executable(creating_multiple_files src/main.cpp
        src/doggo_stuff.cpp
        src/safe_cracker.cpp
        include/safe_cracker.h
        src/order_food.cpp
        include/order_food.h
)

# include other directories you made in the project
target_include_directories(creating_multiple_files PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
        ${CMAKE_CURRENT_SOURCE_DIR}/tests
)