#include <iostream>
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
int main() {
    int choice;
    do {
        cout<<"-----Traffic Management System-----"<<endl;
        cout<<"1.Add Intersection"<<endl;
        cout<<"2.Display all Intersections"<<endl;
        cout<<"3.Search Intersection"<<endl;
        cout<<"4.Exit"<<endl;
        cout<<"Enter Choice : ";
        cin>>choice;
        switch(choice) {
            case 1:
                if (count<100) {
                    addIntersection();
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
                cout<<"Exit"<<endl;
                break;
            default:
                cout<<"Invalid Choice"<<endl;

        }
    }while (choice!=4);



    return 0;
}