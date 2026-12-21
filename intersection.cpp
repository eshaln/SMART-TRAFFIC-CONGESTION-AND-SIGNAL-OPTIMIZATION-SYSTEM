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

        if (south >= highest) {
            highest = south;
            direction = "South";
        }

        if (east >= highest) {
            highest = east;
            direction = "East";
        }

        if (west >= highest) {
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
        int total = calculateTotalTraffic();

        if (total == 0) {
            cout << "No traffic to optimize!" << endl;
            return;
        }

        int northTime = (north * 120) / total;
        int southTime = (south * 120) / total;
        int eastTime = (east * 120) / total;
        int westTime = (west * 120) / total;


        int remaining = 120 - (northTime + southTime + eastTime + westTime);

        northTime += remaining;

        cout << "\n--- Optimized Signal Timing ---" << endl;
        cout << "North Green Time: " << northTime << " seconds" << endl;
        cout << "South Green Time: " << southTime << " seconds" << endl;
        cout << "East Green Time: " << eastTime << " seconds" << endl;
        cout << "West Green Time: " << westTime << " seconds" << endl;
    }
};

Intersection intersect[100];
int count=0;

void addIntersection() {

    if (count >= 100) {
        cout << "Maximum intersection limit reached!" << endl;
        return;
    }

    int id,n,s,w,e;
    cout<<"Enter Intersection ID : ";
    cin>>id;

    for (int i = 0; i < count; i++) {

        if (intersect[i].id == id) {
            cout << "Intersection ID already exists!" << endl;
            return;
        }
    }
    cout<<"Enter North Traffic : "<<endl;
    cin>>n;
    cout<<"Enter South Traffic : "<<endl;
    cin>>s;
    cout<<"Enter West Traffic : "<<endl;
    cin>>w;
    cout<<"Enter East Traffic :"<<endl;
    cin>>e;

    if (n < 0 || s < 0 || w < 0 || e < 0) {
        cout << "Traffic values cannot be negative!" << endl;
        return;
    }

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
    if (priorityCount >= 100) {
        cout << "Priority Queue is full!" << endl;
        return;
    }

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

void generateTrafficReport() {
    if (count==0) {
        cout<<"No intersection available!"<<endl;
        return;
    }

    int totalTraffic=0;
    int busiestTraffic=-1;
    int leastTraffic=999999;

    int busiestID=0;
    int leastBusyID=0;

    int low = 0;
    int medium = 0;
    int high = 0;
    int critical = 0;

    for (int i=0;i<count;i++) {
        int traffic=intersect[i].calculateTotalTraffic();
        totalTraffic+=traffic;


        //Find busiest intersection
        if (traffic>busiestTraffic) {
            busiestTraffic=traffic;
            busiestID=intersect[i].id;

        }
        //Find least busy intersection
        if (traffic<leastTraffic) {
            leastTraffic=traffic;
            leastBusyID=intersect[i].id;

        }
        //Count congestion categories
        if (traffic<=40) {
            low++;
        }
        else if (traffic<=100) {
            medium++;
        }
        else if (traffic<=160) {
            high++;
        }
        else {
            critical++;
        }

    }
    double averageTraffic = (double) totalTraffic / count;

    cout << "\n========== TRAFFIC REPORT ==========" << endl;

    cout << "Total Registered Intersections: " << count << endl;
    cout << "Total Traffic: " << totalTraffic << " vehicles" << endl;
    cout << "Average Traffic: " << averageTraffic << " vehicles" << endl;

    cout << "\nBusiest Intersection: " << busiestID
         << " (" << busiestTraffic << " vehicles)" << endl;

    cout << "Least Busy Intersection: " << leastBusyID
         << " (" << leastTraffic << " vehicles)" << endl;

    cout << "\nCongestion Distribution:" << endl;
    cout << "Low: " << low << endl;
    cout << "Medium: " << medium << endl;
    cout << "High: " << high << endl;
    cout << "Critical: " << critical << endl;

    cout << "====================================" << endl;

}

