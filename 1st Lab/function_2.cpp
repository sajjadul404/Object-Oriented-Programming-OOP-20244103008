#include<bits/stdc++.h>
using namespace std;
class student {
    public:
    int ID;
    string Dept;

    void Set_Value (int n, string s){
        ID = n;
        Dept = s;

    }
    void print(){
    cout << ID << endl;
    cout << Dept << endl;}


};

int main (){
    student S1;
    S1.Set_Value(100,"CSE");
    S1.print();

    student S2;
    S2.Set_Value(49,"BBA");
    S2.print();

    student S3;
    S3.Set_Value(87,"EEE");
    S3.print();

      return 0;
}
