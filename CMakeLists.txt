cmake_minimum_required(VERSION 3.20)
project(PCL_CMake_Demo)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 这一行会自动在 D 盘找到你安装的 PCL
find_package(PCL REQUIRED)

include_directories(${PCL_INCLUDE_DIRS})
link_directories(${PCL_LIBRARY_DIRS})
add_definitions(${PCL_DEFINITIONS})

add_executable(PCL_CMake_Demo main.cpp)

target_link_libraries(PCL_CMake_Demo ${PCL_LIBRARIES})