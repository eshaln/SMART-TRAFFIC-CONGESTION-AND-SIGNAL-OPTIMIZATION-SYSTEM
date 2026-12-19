#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
using namespace std;

class Graph {
public:
    int vertices; //stores the number of intersections in the graph

    Graph(int v);//constructor which initializes the graph

    void addEdge(int source, int destination);//connects two intersections
    void displayGraph();// displays all intersections 
};

#endif