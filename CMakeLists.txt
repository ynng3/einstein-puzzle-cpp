cmake_minimum_required(VERSION 3.16)

project(einstein_riddle_solver LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(einstein einstein.cpp)

if (MSVC)
  target_compile_options(einstein PRIVATE /W4)
else()
  target_compile_options(einstein PRIVATE -Wall -Wextra -Wpedantic)
endif()