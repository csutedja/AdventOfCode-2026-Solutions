cmake_minimum_required(VERSION 3.20)
project(aoc_2026 C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Force MSVC on Windows to use UTF-8 source and execution charsets.
# Linux/Fedora will ignore this entirely.
if(MSVC)
    add_compile_options(/utf-8)
endif()

# Find every .c file recursively
file(GLOB_RECURSE ALL_C_FILES RELATIVE ${CMAKE_CURRENT_SOURCE_DIR} "*.c")

foreach(FILE ${ALL_C_FILES})
    # Generate target name from filename (e.g., "daily2" from "daily2.c")
    get_filename_component(EXEC_NAME ${FILE} NAME_WE)

    # Ensure unique target created ONLY with its own specific source file
    if(NOT TARGET ${EXEC_NAME})
        add_executable(${EXEC_NAME} ${FILE}
        )
    endif()
endforeach()