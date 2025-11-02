#ifndef GRAPH_HPP
#define GRAPH_HPP

#include <vector>
#include <queue>

class Graph {
public:
    Graph(int vertices);
    void addEdge(int u, int v);
    const std::vector<int>& getAdjacencyList(int vertex) const;
    int getVerticesCount() const;

private:
    int vertices;
    std::vector<std::vector<int>> adjacencyList;
};

#endif // GRAPH_HPP