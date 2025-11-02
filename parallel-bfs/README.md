# Parallel BFS Project

This project implements a parallel Breadth-First Search (BFS) algorithm using two different parallelization techniques: OpenMP and MPI. The goal is to demonstrate the performance improvements achieved through parallel computing in graph traversal tasks.

## Project Structure

```
parallel-bfs
├── src
│   ├── bfs_openmp.cpp       # Implementation of parallel BFS using OpenMP
│   └── bfs_mpi.cpp          # Implementation of parallel BFS using MPI
├── include
│   └── graph.hpp            # Header file for graph data structures and functions
├── results
│   └── speedup_results.txt   # Speedup analysis results
├── report
│   └── HPC_Parallel_BFS_Report.pdf # Detailed project report
├── CMakeLists.txt           # CMake configuration file
└── README.md                # Project documentation
```

## Setup Instructions

1. **Clone the repository:**
   ```bash
   git clone <repository-url>
   cd parallel-bfs
   ```

2. **Build the project:**
   Ensure you have CMake installed. Then run:
   ```bash
   mkdir build
   cd build
   cmake ..
   make
   ```

3. **Run the applications:**
   - For OpenMP implementation:
     ```bash
     ./bfs_openmp
     ```
   - For MPI implementation:
     ```bash
     mpirun -np <number_of_processes> ./bfs_mpi
     ```

## Usage Guidelines

- Ensure that you have the necessary libraries installed for OpenMP and MPI.
- Modify the input graph in the `graph.hpp` file as needed for your experiments.
- Review the `results/speedup_results.txt` for performance metrics and the `report/HPC_Parallel_BFS_Report.pdf` for a comprehensive analysis of the project.

## Acknowledgments

This project utilizes OpenMP and MPI for parallel computing, and the methodologies are based on established algorithms in graph theory.