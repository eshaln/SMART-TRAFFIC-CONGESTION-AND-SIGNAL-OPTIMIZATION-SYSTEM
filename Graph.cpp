#include<iostream>
#include "Graph.h"
#include "intersection.h"
using namespace std;

Graph::Graph(int v) {
    vertices=v;

    head=new Node*[vertices];
    for(int i=0;i<vertices;i++) {
        head[i]=NULL;
    }
}
void Graph::addEdge(int source, int destination) {
    int sourceIndex = -1;
    int destinationIndex = -1;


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

    // Create connection from source to destination
    Node* newNode = new Node;
    newNode->destinationID = destination;
    newNode->next = head[sourceIndex];
    head[sourceIndex] = newNode;

    // Create reverse connection
    Node* newNode2 = new Node;
    newNode2->destinationID = source;
    newNode2->next = head[destinationIndex];
    head[destinationIndex] = newNode2;

    cout << "Road connection added successfully!" << endl;
}

void Graph::displayGraph() {
    cout<<"\n ----Road Network ---- \n"<<endl;
    for(int i=0;i<count;i++) {
        cout<<"Intersection "<<intersect[i].id<< "->" <<endl;

        Node * temp=head[i];
        while(temp!=NULL) {
            cout<<temp->destinationID<< "->"<<endl;
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }

}