#include<bits/stdc++.h>
using namespace std;
class Vehicle{
    public:
    int speed;
    int capacity;

    Vehicle(int s,int c){
        speed=s;
        capacity=c;

    }
    void displaySpeed(){
        cout<< "Speed :" << speed << endl;
        cout << "Capacity :" << capacity << endl;
    }

    
};
class car : public Vehicle{
    public:
    int numberofdoors;

    car(int s,int c,int d):Vehicle(s,c){
        numberofdoors=d;
    }
    void displaycar(){
        displaySpeed();
        
        cout << "Number of doors :" << numberofdoors << endl;

    }
};
class ElectricCar : public car{
    public:
    int batteryLife;
    ElectricCar(int s,int c,int d,int b):car(s,c,d){
        batteryLife=b;
    }
    void displayElectricCar(){
        displaycar();
        cout << "Battery Life :" << batteryLife << endl;
    }
};
int main(){
    ElectricCar E1(120,5,4,300);
    E1.displayElectricCar();

}
