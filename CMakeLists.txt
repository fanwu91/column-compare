cmake_minimum_required(VERSION 3.20)
project(column-engine VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Include directories
include_directories(include)

# ---- Libraries ----

# Common utilities library
add_library(data_reader STATIC
    src/data_reader/data_reader.cpp
)
target_include_directories(data_reader PUBLIC include)

add_library(data_writer STATIC
    src/data_writer/data_writer.cpp
)
target_include_directories(data_writer PUBLIC include)


add_executable(column_engine
    src/main.cpp
)
target_link_libraries(column_engine PRIVATE
    data_reader
    data_writer
)
