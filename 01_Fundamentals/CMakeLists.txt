cmake_minimum_required(VERSION 3.16)

project(LLD_Fundamentals LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_library(LLD_Fundamentals STATIC
    src/Geometry/Point.cpp
    src/Document/CADDocument.cpp
    src/Transformation/Transformation.cpp
)

target_include_directories(LLD_Fundamentals PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src
)
