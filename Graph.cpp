#include<iostream>
#include "Graph.h"
#include "intersection.h"
using namespace std;

Graph::Graph(int v) {
    if (v <= 0 || v > MAX_VERTICES) {
        cout << "Invalid graph capacity!" << endl;
        vertices = 0;
        head = NULL;
        return;
    }

    vertices = v;
    head = new Node*[vertices];

    for (int i = 0; i < vertices; i++) {
        head[i] = NULL;
    }
}

void Graph::addEdge(int source, int destination) {
    int sourceIndex = -1;
    int destinationIndex = -1;

    if (head == NULL) {
        cout << "Graph is not initialized!" << endl;
        return;
    }

    if (count > vertices || count > 100) {
        cout << "Graph capacity exceeded!" << endl;
        return;
    }

    for (int i = 0; i < count; i++) {
        if (intersect[i].id == source) {
            sourceIndex = i;
        }

        if (intersect[i].id == destination) {
            destinationIndex = i;
        }
    }


    if (sourceIndex == -1 || destinationIndex == -1) {
        cout << "Invalid Intersection ID!" << endl;
        return;
    }
    if (source == destination) {
        cout << "An intersection cannot connect to itself!" << endl;
        return;
    }

    // Checking if road already exists
    Node *temp = head[sourceIndex];

    while (temp != NULL) {
        if (temp->destinationID == destination) {
            cout << "Road already exists!" << endl;
            return;
        }

        temp = temp->next;
    }

    // Create connection from source to destination
    Node *newNode = new Node;
    newNode->destinationID = destination;
    newNode->next = head[sourceIndex];
    head[sourceIndex] = newNode;

    // Create reverse connection
    Node *newNode2 = new Node;
    newNode2->destinationID = source;
    newNode2->next = head[destinationIndex];
    head[destinationIndex] = newNode2;

    cout << "Road connection added successfully!" << endl;
}

void Graph::display() {
    cout << "\n ----Road Network ---- \n" << endl;
    for (int i = 0; i < count; i++) {
        cout << "Intersection " << intersect[i].id << "->" << endl;

        Node *temp = head[i];
        while (temp != NULL) {
            cout << temp->destinationID << "->" << endl;
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
}

void Graph::BFS(int start) {
    int startIndex = -1;

    for (int i = 0; i < count; i++) {
        if (intersect[i].id == start) {
            startIndex = i;
            break;
        }
    }
    if (startIndex == -1) {
        cout << "Invalid Intersection ID!" << endl;
        return;
    }
    bool visited[100] = {false};
    int queue[100];
    int front = 0;
    int rear = -1;

    //Insert starting intersection
    queue[++rear] = startIndex;
    visited[startIndex] = true;
    cout << "BFS Traversals" << endl;
    while (front <= rear) {
        int current = queue[front];
        front++;
        cout << intersect[current].id << " ";

        Node *temp = head[current];
        while (temp != NULL) {
            int neighbourIndex = -1;

            // Find neighbour's index
            for (int i = 0; i < count; i++) {
                if (intersect[i].id == temp->destinationID) {
                    neighbourIndex = i;
                    break;
                }
            }

            // Add unvisited neighbour to queue
            if (neighbourIndex != -1 && !visited[neighbourIndex]) {
                queue[++rear] = neighbourIndex;
                visited[neighbourIndex] = true;
            }

            temp = temp->next;
        }
    }

    cout << endl;
}

void Graph::DFS_Visit(int index, bool visited[]) {
    visited[index] = true;
    cout << intersect[index].id << " ";
    Node *temp = head[index];
    while (temp != NULL) {
        int neighbourIndex = -1;
        for (int i = 0; i < count; i++) {
            if (intersect[i].id == temp->destinationID) {
                neighbourIndex = i;
                break;
            }
        }
        if (neighbourIndex != -1 && !visited[neighbourIndex]) {
            DFS_Visit(neighbourIndex, visited);
        }
        temp = temp->next;
    }
}

void Graph::DFS(int start) {
    int startIndex = -1;
    for (int i = 0; i < count; i++) {
        if (intersect[i].id == start) {
            startIndex = i;
            break;
        }
    }
    if (startIndex == -1) {
        cout << "Invalid Intersection ID!" << endl;
        return;
    }
    bool visited[100] = {false};
    cout << "DFS Traversals" << endl;
    DFS_Visit(startIndex, visited);

    cout << endl;
}
