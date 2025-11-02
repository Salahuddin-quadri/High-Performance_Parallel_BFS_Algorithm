cmake_minimum_required(VERSION 3.10)

project(ParallelBFS)

set(CMAKE_CXX_STANDARD 11)

# Include directories
include_directories(include)

# Source files
set(SOURCES
    src/bfs_openmp.cpp
    src/bfs_mpi.cpp
)

# Executable
add_executable(parallel_bfs ${SOURCES})