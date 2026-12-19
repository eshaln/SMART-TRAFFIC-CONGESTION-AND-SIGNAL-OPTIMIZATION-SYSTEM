
#ifndef EMERGENCYVEHICLE_H
#define EMERGENCYVEHICLE_H

#include <iostream>
#include <string>
#include "intersection.h"

using namespace std;

class EmergencyVehicle {
public:
    int vehicleID;
    int intersectionID;
    string vehicleType;
    string direction;

    EmergencyVehicle();

    EmergencyVehicle(int v, int i, string type, string d);

    void display();
};

// Global variables
extern EmergencyVehicle emergencyVehicle[100];
extern int emergencyCount;

// Function declarations
void registerEmergencyVehicle();
void displayEmergencyVehicle();
void giveEmergencyPriority();

#endif
