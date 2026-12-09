cmake_minimum_required(VERSION 3.20)

project(libdspcoff VERSION 0.1.0 LANGUAGES C)

option(BUILD_EXAMPLES "Build example programs" ON)
option(BUILD_TESTS "Build unit test suite" ON)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin")
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/lib")

add_library(dspcoff SHARED src/libdspcoff.c)

target_include_directories(dspcoff PUBLIC include/libdspcoff)


if(MSVC)
    target_compile_options(dspcoff PRIVATE /W4)
else()
    target_compile_options(dspcoff PRIVATE -Wall -Wextra -Wpedantic)
endif()

if(BUILD_EXAMPLES)
    add_subdirectory(examples)
endif()

if(BUILD_TESTS)
    include(CTest)
    enable_testing()

    include(FetchContent)
    FetchContent_Declare(
        unity
        GIT_REPOSITORY  https://github.com/ThrowTheSwitch/Unity.git
        GIT_TAG         v2.7.0
    )
    FetchContent_MakeAvailable(unity)

    add_subdirectory(tests)
endif()