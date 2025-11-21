set(CMAKE_CXX_COMPILER clang++)
cmake_minimum_required(VERSION 3.16)
project(food-tracker)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Recursively collect all .cpp files
file(GLOB_RECURSE SRC_FILES
     "${CMAKE_SOURCE_DIR}/src/*.cpp"
)

add_executable(food-tracker ${SRC_FILES})