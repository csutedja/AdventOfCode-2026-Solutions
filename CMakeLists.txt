cmake_minimum_required(VERSION 3.20)
project(aoc_2026 C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_compile_options(-Wall -Wextra -Werror -g -fsanitize=address,undefined)
add_link_options(-fsanitize=address,undefined)

# Automatically creates a separate executable target (day01, day02, ...) for each day folder
file(GLOB DAY_DIRS RELATIVE ${CMAKE_CURRENT_SOURCE_DIR} "day*")
foreach(DAY ${DAY_DIRS})
    file(GLOB DAY_SRCS "${DAY}/*.c")
    if(DAY_SRCS)
        add_executable(${DAY} ${DAY_SRCS})
    endif()
endforeach()
