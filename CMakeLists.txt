cmake_minimum_required(VERSION 3.25)

project(DuClover
    VERSION 0.1.0
    DESCRIPTION "Cross-platform imageboard client"
    LANGUAGES CXX
)

# C++ configuration
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Qt configuration
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

# Dependencies
find_package(Qt6 REQUIRED COMPONENTS Widgets)

# Shared public headers
add_library(duclover_headers INTERFACE)

target_include_directories(duclover_headers
    INTERFACE
        ${PROJECT_SOURCE_DIR}/include
)

# Shared compiler options
add_library(duclover_options INTERFACE)

target_compile_features(duclover_options
    INTERFACE
        cxx_std_20
)

if(MSVC)
    target_compile_options(duclover_options
        INTERFACE
            /W4
            /permissive-
    )
else()
    target_compile_options(duclover_options
        INTERFACE
            -Wall
            -Wextra
            -Wpedantic
    )
endif()

# Project modules
add_subdirectory(src)

# Testing
enable_testing()
