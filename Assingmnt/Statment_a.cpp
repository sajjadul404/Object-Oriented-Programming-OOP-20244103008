#include<bits/stdc++.h>
using namespace std;
class Statment {
    public:
     int value;
        Statment(int v=0) {
            value = v;
        }
        Statment operator-(int num){
            return Statment(value - num);
        }
        Statment operator+(int num){
            return Statment(value + num);
        }
        Statment operator*(Statment &s){
            return Statment(value * s.value);
        }

        void display(){
            cout << "Value:" << value << endl;
        }
};
int main(){
    Statment ob1,ob2(10),ob3(20);

    ob1 = (ob3 - 10) * ob2;
    ob1.display();

}