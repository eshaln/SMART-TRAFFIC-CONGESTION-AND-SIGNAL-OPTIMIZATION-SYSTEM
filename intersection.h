#ifndef TRAFFICMANAGEMENT_H
#define TRAFFICMANAGEMENT_H

#include <iostream>
#include <string>
using namespace std;

class Intersection {
public:
    int id, north, south, west, east;

    Intersection();
    Intersection(int i, int n, int s, int w, int e);

    void display_Traffic();
    int calculateTotalTraffic();
    void findBusiestDirection();
    void classifyCongestion();
    void optimizeSignalTiming();
    void generateTrafficReport();
};

// Global variables
extern Intersection intersect[100];
extern int count;

extern Intersection priorityQueue[100];
extern int priorityCount;

// Function declarations
void addIntersection();
void display_all_Intersections();
void searchIntersection();
void analyzeIntersection();
void insertPriority(Intersection inter);
void displayPriorityQueue();
void signalOptmization();
void generateTrafficReport();

#endif