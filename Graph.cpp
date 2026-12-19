#include<iostream>
#include "Graph.h"
using namespace std;

struct Node {
    int destination;
    Node * next;

};
Graph::Graph(int v) {
    vertices=v;

    head=new Node*[vertices];
    for(int i=0;i<vertices;i++) {
        head[i]=NULL;
    }
}
void Graph::addEdge(int source, int destination) {
    if (source<0 || source>=vertices || destination<0 || destination>=vertices) {
        cout<<"\n Invalid intersection!"<<endl;
        return;
    }

    Node * newNode = new Node();
    newNode->destination=destination;
    newNode->next=head[source];
    head[source]=newNode;

    //For an undirected Graph
    Node* newNode2=new Node;
    newNode2->destination=destination;
    newNode2->next=head[destination];
    head[destination]=newNode2;

    cout<< "Connection added successfully"<<endl;

}

void Graph::display() {
    cout<<"\n ----INTERSECTION CONNECTIONS ---- \n"<<endl;
    for(int i=0;i<vertices;i++) {
        cout<<"Intersection "<<i<< "->" <<endl;

        Node * temp=head[i];
        while(temp!=NULL) {
            cout<<temp->destination<< "->"<<endl;
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }

}