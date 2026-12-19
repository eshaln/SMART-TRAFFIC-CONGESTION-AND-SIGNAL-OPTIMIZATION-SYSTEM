#include <iostream>
#include <string>
using namespace std;

class Intersection {
    public:
    int id;
    int north;
    int south;
    int west;
    int east;

    Intersection() {
        id=0;
        north=0;
        south=0;
        west=0;
        east=0;
    }

    Intersection(int i,int n, int s, int w, int e) {
        id =i;
        north = n;
        south = s;
        west = w;
        east = e;

    }

    void display_Traffic() {
        cout<<"Insertion ID :" <<id<<endl;
        cout<<"North : "<<north<<endl;
        cout<<"South : "<<south<<endl;
        cout<<"West : "<<west<<endl;
        cout<<"East : "<<east<<endl;
    }

    int calculateTotalTraffic() {
        return north + south + east + west;
    }

    void findBusiestDirection() {
        int highest = north;
        string direction = "North";

        if (south > highest) {
            highest = south;
            direction = "South";
        }

        if (east > highest) {
            highest = east;
            direction = "East";
        }

        if (west > highest) {
            highest = west;
            direction = "West";
        }

        cout << "Busiest Direction: " << direction << endl;
        cout << "Vehicles: " << highest << endl;
    }


    void classifyCongestion() {
        int total = calculateTotalTraffic();

        cout << "Total Vehicles: " << total << endl;

        if (total <= 40) {
            cout << "Congestion Level: Low" << endl;
        }
        else if (total <= 100) {
            cout << "Congestion Level: Medium" << endl;
        }
        else if (total <= 160) {
            cout << "Congestion Level: High" << endl;
        }
        else {
            cout << "Congestion Level: Critical" << endl;
        }
    }

    void optimizeSignalTiming() {
        int total=calculateTotalTraffic();

        if (total==0) {
            cout<<"No traffic available for signal optimization!"<<endl;
            return;
        }
        int cycleTime=120;
        int northTime=(north*cycleTime)/total;
        int southTime=(south*cycleTime)/total;
        int westTime=(west*cycleTime)/total;
        int eastTime=(east*cycleTime)/total;

        cout<<"\n---Optimized Signal Timing---\n";
        cout<<"North Green Time"<<northTime<<"seconds"<<endl;
        cout<<"South Green Time"<<southTime<<"seconds"<<endl;
        cout<<"East  Green Time"<<eastTime<<"seconds"<<endl;
        cout<<"West Green Time "<<westTime<<"seconds"<<endl;
        

    }
};

Intersection intersect[100];
int count=0;

void addIntersection() {
    int id,n,s,w,e;
    cout<<"Enter Intersection ID : ";
    cin>>id;
    cout<<"Enter North Traffic : ";
    cin>>n;
    cout<<"Enter South Traffic : ";
    cin>>s;
    cout<<"Enter West Traffic : ";
    cin>>w;
    cout<<"Enter East Traffic : ";
    cin>>e;
    intersect[count]=Intersection(id,n,s,w,e);
    count++;

    cout<<"Intersection added successfully"<<endl;

}
void display_all_Intersections() {
    if (count==0) {
        cout<<"No intersections found"<<endl;
        return;

    }
    for (int i=0;i<count;i++) {
        cout<<"\n---------------------------\n";
        intersect[i].display_Traffic();

    }
}

void searchIntersection() {
    int searchID;
    bool found=false;
    cout<<"Enter Intersection ID : ";
    cin>>searchID;

    for (int i=0;i<count;i++) {
        if (intersect[i].id == searchID) {
            cout<<"Intersection Found"<<endl;
            intersect[i].display_Traffic();
            found=true;
            break;
        }
    }
    if (!found) {
        cout<<"Intersection not found"<<endl;
    }
}

void analyzeIntersection() {
    int searchID;
    bool found=false;
    cout<<"Enter Intersection ID : ";
    cin>>searchID;

    for (int i=0;i<count;i++) {
        if (intersect[i].id == searchID) {

            intersect[i].classifyCongestion();
            intersect[i].findBusiestDirection();
            found=true;
            break;
        }
    }
    if (!found) {
        cout<<"Intersection not found"<<endl;
    }
}

// TRAFFIC PRIORITY QUEUE
Intersection priorityQueue[100];
int priorityCount = 0;

void insertPriority(Intersection inter) {
    int i=priorityCount-1;
    while (i>=0 && priorityQueue[i].calculateTotalTraffic()<inter.calculateTotalTraffic()) {
        priorityQueue[i+1] = priorityQueue[i];
        i--;
    }
    priorityQueue[i+1] = inter;
    priorityCount++;

    cout<<"Intersection added to priority queue"<<endl;

}
void displayPriorityQueue() {

    if (priorityCount == 0) {
        cout << "Priority queue is empty!" << endl;
        return;
    }

    cout << "\n--- Traffic Priority Queue ---\n";

    for (int i = 0; i < priorityCount; i++) {

        cout << "\nPriority: " << i + 1 << endl;

        priorityQueue[i].display_Traffic();

        cout << "Total Traffic: "
             << priorityQueue[i].calculateTotalTraffic() << endl;
    }
}

void signalOptmization() {
    int searchID;
    bool found =false;

    cout<<"Enter Intersection ID:";
    cin>>searchID;

    for (int i=0;i<count;i++) {
        if (intersect[i].id == searchID) {
            intersect[i].optimizeSignalTiming();
            found=true;
            break;

        }
    }
    if (!found) {
        cout<<"Intersection not found"<<endl;
    }
}


int main() {
    int choice;
    do {
        cout<<"-----Traffic Management System-----"<<endl;
        cout<<"1.Add Intersection"<<endl;
        cout<<"2.Display all Intersections"<<endl;
        cout<<"3.Search Intersection"<<endl;
        cout<<"4.Analyze Intersection"<<endl;
        cout<<"5.Generate Traffic Priority Queue"<<endl;
        cout<<"6.Display Traffic Priority Queue"<<endl;
        cout<<"8.Optimize Traffic Signals "<<endl;
        cout<<"7.Exit"<<endl;
        cout<<"Enter Choice : ";
        cin>>choice;
        switch(choice) {
            case 1:
                if (count<100) {
                    addIntersection();
                    break;
                }
                else {
                    cout<<"Intersection storage is full";
                    break;
                }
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
                cout<<"Exit"<<endl;
                break;
            default:
                cout<<"Invalid Choice"<<endl;

        }
    }while (choice!=8);



    return 0;
}