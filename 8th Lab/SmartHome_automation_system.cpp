#include<bits/stdc++.h>
using namespace std;
class Building {
public:
    string address;
    Building(string a){

        address = a;
    }
    void displayaddress(){
        cout <<"Address :" << address << endl;
    }
};
    class Room : virtual public Building {
        public:
        int roomNum;
        Room(int r): Building(""){
            roomNum = r;

        }
        void displayRoom(){
            cout << "Room: "<< roomNum << endl;
        }
    };
    class Door : virtual public Building {
        public:
        int doorNum;
        Door (int d): Building(""){
            doorNum = d;        }
        void displayDoor(){
            cout << "Door: " << doorNum << endl;
        }
    };

class SmartHome : public Room , public Door {
    public:
    SmartHome(string a, int r, int d): Building(a), Room(r), Door(d){

    }
    void displaySmartHome(){
    
        displayaddress();
        displayDoor();
        displayRoom();
    }
};
int main (){
    SmartHome S1("Rupnagor", 101, 4);
    S1.displaySmartHome();
    return 0;
}