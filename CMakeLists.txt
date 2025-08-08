cmake_minimum_required(VERSION 3.30)

project(
    EngineeringSolver
    VERSION 1.0.0
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/lib)

configure_file (
  "${PROJECT_SOURCE_DIR}/src/include/core/app_version.h.in"
  "${PROJECT_BINARY_DIR}/src/include/core/app_version.h"
)

add_compile_options(-Wall -Wextra -Werror -pedantic)

add_subdirectory(src)
