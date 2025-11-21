cmake_minimum_required(VERSION 3.16)
project(foodtracker)

set(CMAKE_CXX_STANDARD 20)

# Add the src folder as include path
include_directories(${PROJECT_SOURCE_DIR}/src)

# Recursively find all .cpp files in src/
file(GLOB_RECURSE SOURCES "src/*.cpp")

add_executable(foodtracker ${SOURCES})
