cmake_minimum_required(VERSION 3.20)
project(LearnCppExamples LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Threads REQUIRED)

# Adds one program, and puts it in build/<part>/ or build/<part>/solutions/.
function(add_example target folder)
    add_executable(${target} ${ARGN})
    set_target_properties(${target} PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/${folder}")
    target_link_libraries(${target} PRIVATE Threads::Threads)
    if(MSVC)
        target_compile_options(${target} PRIVATE /W4)
    else()
        target_compile_options(${target} PRIVATE -Wall -Wextra)
        if(folder MATCHES "^part-27")
            target_compile_options(${target} PRIVATE -O2)
        endif()
    endif()
endfunction()

# Every .cpp file directly inside a part, or inside its solutions folder, is one program.
file(GLOB examples CONFIGURE_DEPENDS RELATIVE "${CMAKE_SOURCE_DIR}"
    "part-*/*.cpp" "part-*/solutions/*.cpp")
foreach(source IN LISTS examples)
    get_filename_component(folder "${source}" DIRECTORY)
    get_filename_component(name "${source}" NAME_WE)
    string(REGEX REPLACE "^part-([0-9]+)[^/]*" "part\\1" short "${folder}")
    string(REPLACE "/" "-" short "${short}")
    add_example("${short}-${name}" "${folder}" "${source}")
endforeach()

# Projects with several files.
set(part10 "part-10-projects-with-several-files")
add_example(part10-temperature "${part10}/temperature"
    ${part10}/temperature/main.cpp ${part10}/temperature/temperature.cpp)
add_example(part10-solutions-namespace "${part10}/solutions/temperature-namespace"
    ${part10}/solutions/temperature-namespace/main.cpp
    ${part10}/solutions/temperature-namespace/temperature.cpp)
add_example(part10-solutions-shop "${part10}/solutions/shop"
    ${part10}/solutions/shop/main.cpp ${part10}/solutions/shop/product.cpp)
add_example(part12-account "part-12-classes/account"
    part-12-classes/account/main.cpp part-12-classes/account/account.cpp)
