#include <iostream>
#include <mpi.h>
#include "graph.hpp"

void bfs(int startNode, const Graph& graph) {
    // BFS implementation using MPI
    int numProcesses, rank;
    MPI_Comm_size(MPI_COMM_WORLD, &numProcesses);
    MPI_Comm_rank(MPI_COMM_WORLD, &rank);

    // Initialize data structures for BFS
    std::vector<int> visited(graph.getNumNodes(), 0);
    std::queue<int> queue;

    if (rank == 0) {
        visited[startNode] = 1;
        queue.push(startNode);
    }

    // Broadcast the queue to all processes
    while (!queue.empty()) {
        int currentNode = queue.front();
        queue.pop();

        // Process the current node
        for (int neighbor : graph.getNeighbors(currentNode)) {
            if (!visited[neighbor]) {
                visited[neighbor] = 1;
                queue.push(neighbor);
            }
        }

        // Gather results from all processes
        MPI_Allreduce(MPI_IN_PLACE, visited.data(), graph.getNumNodes(), MPI_INT, MPI_SUM, MPI_COMM_WORLD);
    }

    // Final output of visited nodes can be handled here
    if (rank == 0) {
        std::cout << "BFS traversal completed." << std::endl;
    }
}

int main(int argc, char** argv) {
    MPI_Init(&argc, &argv);

    Graph graph;
    // Load or initialize the graph here

    int startNode = 0; // Starting node for BFS
    bfs(startNode, graph);

    MPI_Finalize();
    return 0;
}