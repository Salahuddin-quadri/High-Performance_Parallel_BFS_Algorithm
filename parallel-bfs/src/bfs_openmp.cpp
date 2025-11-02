#include <iostream>
#include <vector>
#include <queue>
#include <omp.h>
#include "graph.hpp"

void parallelBFS(const Graph& graph, int startNode) {
    int numNodes = graph.getNumNodes();
    std::vector<bool> visited(numNodes, false);
    std::queue<int> bfsQueue;

    visited[startNode] = true;
    bfsQueue.push(startNode);

    while (!bfsQueue.empty()) {
        int currentNode = bfsQueue.front();
        bfsQueue.pop();

        std::cout << "Visited: " << currentNode << std::endl;

        #pragma omp parallel for
        for (int neighbor : graph.getNeighbors(currentNode)) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                bfsQueue.push(neighbor);
            }
        }
    }
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <startNode>" << std::endl;
        return 1;
    }

    int startNode = std::stoi(argv[1]);
    Graph graph; // Assume graph is initialized and populated

    parallelBFS(graph, startNode);

    return 0;
}