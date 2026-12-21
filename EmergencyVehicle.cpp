#include <iostream>
#include "intersection.h"
using namespace std;

class EmergencyVehicle {
public:
    int vehicleID;
    int intersectionID;
    string vehicleType;
    string direction;

    EmergencyVehicle() {
        vehicleID = 0;
        intersectionID = 0;
        vehicleType = "";
        direction = "";
    }

    EmergencyVehicle(int v, int i, string type, string d) {
        vehicleID = v;
        intersectionID = i;
        vehicleType = type;
        direction = d;
    }

    void display() {
        cout << "Vehicle ID: " << vehicleID << endl;
        cout << "Intersection ID: " << intersectionID << endl;
        cout << "Vehicle Type: " << vehicleType << endl;
        cout << "Direction: " << direction << endl;
    }
};

EmergencyVehicle emergencyVehicle[100];
int emergencyCount = 0;

void registerEmergencyVehicle() {
    if (emergencyCount >= 100) {
        cout << "Emergency Vehicle List is full!" << endl;
        return;
    }

    int vehicleID, intersectionID;
    string vehicleType, direction;

    cout << "Enter Emergency Vehicle ID: ";
    cin >> vehicleID;

    if (vehicleID <= 0) {
        cout << "Invalid Emergency Vehicle ID" << endl;
        return;
    }
    for (int i = 0; i < emergencyCount; i++) {
        if (emergencyVehicle[i].vehicleID == vehicleID) {
            cout << "Emergency Vehicle ID already exists!" << endl;
            return;
        }

        }

    

    cout << "Enter Vehicle Type  (Ambulance/FireTruck/Police) :";
    cin >> vehicleType;

    if (vehicleType != "Ambulance" &&
        vehicleType != "FireTruck" &&
        vehicleType != "Police") {
        cout << "Invalid Vehicle Type!" << endl;
        return;
    }

    cout << "Enter Intersection ID: ";
    cin >> intersectionID;


    bool found = false;


    for (int i = 0; i < count; i++) {
        if (intersect[i].id == intersectionID) {
            cout << "Intersection Found" << endl;
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Intersection not found" << endl;
        return;
    }
    cout << "Enter Direction(North/South/West/East) :";
    cin >> direction;

    if (direction != "North" &&
        direction != "South" &&
        direction != "West" &&
        direction != "East") {
        cout << "Invalid Direction!" << endl;
        return;
    }

    emergencyVehicle[emergencyCount] = EmergencyVehicle(vehicleID, intersectionID, vehicleType, direction);
    emergencyCount++;

    cout << "Emergency Vehicle Registered Successfully" << endl;
}

void displayEmergencyVehicle() {
    if (emergencyCount == 0) {
        cout << "Emergency Vehicle Not Found" << endl;
        return;
    }
    cout << "\n--- Registered Emergency Vehicle ---\n" << endl;
    for (int i = 0; i < emergencyCount; i++) {
        cout << "----------------------------------\n" << endl;
        emergencyVehicle[i].display();
        cout << endl;
    }
}

void giveEmergencyPriority() {
    int vehicleID;
    bool found = false;

    cout << "Enter Emergency vehicle ID:";
    cin >> vehicleID;

    for (int i = 0; i < emergencyCount; i++) {
        if (emergencyVehicle[i].vehicleID == vehicleID) {
            cout << "\n --- EMERGENCY PRIORITY ---\n" << endl;
            cout << "Intersection :" << emergencyVehicle[i].intersectionID << endl;
            cout << "Priority Direction:" << emergencyVehicle[i].direction << endl;
            cout << "Emergency Vehicle :" << emergencyVehicle[i].vehicleType << endl;

            cout << "Signal Status: GREEN (EMERGENCY PRIORITY)" << endl;

            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Emergency vehicle not found " << endl;
    }
}
