cmake_minimum_required(VERSION 3.16)

project(FRAGO)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(raylib REQUIRED)

file(GLOB_RECURSE SOURCES src/*.cpp)

add_executable(FRAGO ${SOURCES})

target_include_directories(FRAGO PRIVATE include)

target_link_libraries(FRAGO raylib)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
