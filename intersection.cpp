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

int main() {
    Intersection inter(101,22,34,45,12);
    cout<<"-----Traffic Management System-----"<<endl;
    inter.display_Traffic();
    return 0;
}