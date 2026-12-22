#include <iostream>
#include "intersection.h"
#include "EmergencyVehicle.h"
#include "Graph.h"
using namespace std;


int main() {
    int choice;
    Graph roadNetwork(100);
    do {
        cout << "----- Traffic Management System -----" << endl;
        cout << "1.Add Intersection" << endl;
        cout << "2.Display all Intersections" << endl;
        cout << "3.Search Intersection" << endl;
        cout << "4.Analyze Intersection" << endl;
        cout << "5.Generate Traffic Priority Queue" << endl;
        cout << "6.Display Traffic Priority Queue" << endl;
        cout << "7.Optimize Traffic Signals " << endl;
        cout << "8.Register Emergency Vehicle" << endl;
        cout << "9.Display Emergency Vehicles" << endl;
        cout << "10.Give Emergency Vehicle Priority" << endl;
        cout << "11.Add Edges" << endl;
        cout << "12.Display Graph" << endl;
        cout << "13.BFS Traversal" << endl;
        cout << "14.DFS Traversals" << endl;
        cout << "15.Generate Traffic Report" << endl;
        cout << "16.Exit" << endl;

        cout << "\n Enter Choice : ";
        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid Input! Please enter a number." << endl;

            cin.clear();
            cin.ignore(1000, '\n');

            continue;
        }
        
        switch (choice) {
            case 1:
                if (count < 100) {
                    addIntersection();
                    break;
                }
                cout << "Intersection storage is full";
                break;

            case 2:
                display_all_Intersections();
                break;
            case 3:
                searchIntersection();
                break;
            case 4:
                analyzeIntersection();
                break;
            case 5:
                priorityCount = 0;

                for (int i = 0; i < count; i++) {
                    insertPriority(intersect[i]);
                }

                break;

            case 6:
                displayPriorityQueue();
                break;
            case 7:
                signalOptmization();
                break;
            case 8:
                registerEmergencyVehicle();
                break;
            case 9:
                displayEmergencyVehicle();
                break;
            case 10:
                giveEmergencyPriority();
                break;
            case 11:
                if (count < 2) {
                    cout << "Add at least two intersections first" << endl;
                    break;
                }
                int source, destination;

                cout << "Enter Source Intersection ID:";
                cin >> source;
                cout << "Enter Destination Intersection ID:";
                cin >> destination;

                roadNetwork.addEdge(source, destination);
                break;

            case 12:
                if (count == 0) {
                    cout << "No intersections available!" << endl;
                } else {
                    roadNetwork.display();
                }
                break;


            case 13: {
                if (count == 0) {
                    cout << "No intersections available!" << endl;
                    break;
                }

                int start;

                cout << "Enter Starting Intersection ID: ";
                cin >> start;

                roadNetwork.BFS(start);
                break;
            }
            case 14: {
                if (count == 0) {
                    cout << "No intersections available!" << endl;
                    break;
                }
                int start;
                cout << "Enter Starting Intersection ID: ";
                cin >> start;
                roadNetwork.DFS(start);
                break;
            }
            case 15:
                generateTrafficReport();
                break;

            case 16:
                cout << "Exit" << endl;
                break;

            default:
                cout << "Invalid Choice" << endl;
        }
    } while (choice != 16);


    return 0;
}
