#include <bits/stdc++.h>
using namespace std;
class Vehicle {
public:
    void start() {
        cout << "Vehicle is starting..." << endl;
    }
};
class Fare {
public:
    void chargeFare() {
        cout << "Charging fare from passengers..." << endl;
    }
};
class Bus : public Vehicle, public Fare {
public:
    void show() {
        cout << "This is a Bus." << endl;
    }
};
int main() {
    Bus b;
    Bus* ptr = &b;

    ptr->show();         
    ptr->start();      
    ptr->chargeFare();  

    return 0;
}
