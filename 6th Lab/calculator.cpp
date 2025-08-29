#include<bits/stdc++.h>
using namespace std;
class Calculator{
public:
    int a,b;
    double c,d;

    int sum (int a , int b){
    cout <<"int sum :"<< a+b<< endl;
    }
    double sum (int c, double d){
    cout <<"double sum :"<< c+d << endl;
    }
    int multiply (int a , int b){
    cout <<"int multiply :"<< a*b << endl;
    }
    double multiply(int c, double d){
    cout <<"double multiply :" << c*d << endl;
    }

};
int main (){
    Calculator S1;
    int w,x;
    double y,z;

    cin >> w>> x;
    cin >> y >> z;
    S1.sum(w,x);
    S1.sum(y,z);
    S1.multiply(w,x);
    S1.multiply(y,z);

}
