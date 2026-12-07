cmake_minimum_required(VERSION 3.12)
project(Curves CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Release)
endif()

if(WIN32)
    set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
    set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
endif()

find_package(OpenMP)

add_library(curves SHARED
    src/circle.cpp
    src/ellipse.cpp
    src/helix.cpp
    src/algorithms.cpp
)
target_include_directories(curves PUBLIC include)
target_compile_definitions(curves PRIVATE CURVES_BUILD_DLL)
if(OpenMP_CXX_FOUND)
    target_link_libraries(curves PRIVATE OpenMP::OpenMP_CXX)
endif()

add_executable(curves_app app/main.cpp)
target_link_libraries(curves_app PRIVATE curves)
