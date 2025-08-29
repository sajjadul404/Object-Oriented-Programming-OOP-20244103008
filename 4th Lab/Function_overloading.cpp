#include<bits/stdc++.h>
using namespace std;
class student {
    int marks;

public:
    student(){
     marks = 0;
     }
     student(int a, int b){
        marks  = a * b;
    }
    void sum (){
         cout << "1sd called the function "<<endl;
    }
    void sum (int a , int b){
        cout << "2nd called the function "<<endl;
    }
    void Display (){
    cout << marks << endl;
    }

};
int main (){
    student o;
    student S1(2,5);
    o.Display();
    S1.Display();


    o.sum();
    S1.sum(6,7);

    return 0;
}
