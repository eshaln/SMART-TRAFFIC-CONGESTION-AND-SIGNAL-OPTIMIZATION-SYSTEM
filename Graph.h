#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
using namespace std;

struct Node {
    int destinationID;
    Node* next;
};

class Graph {
public:
    int vertices;
    Node** head;

    Graph(int v);

    void addEdge(int source, int destination);
    void displayGraph();
    void BFS(int start);
};

#endif