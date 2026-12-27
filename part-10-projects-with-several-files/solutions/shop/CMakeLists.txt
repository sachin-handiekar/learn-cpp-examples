cmake_minimum_required(VERSION 3.20)
project(Shop LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(shop main.cpp product.cpp)
target_compile_options(shop PRIVATE -Wall -Wextra)
