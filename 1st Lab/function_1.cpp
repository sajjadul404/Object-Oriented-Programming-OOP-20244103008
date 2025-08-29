#include<bits/stdc++.h>
using namespace std;
class student {
    public:
    string Name;
    long long int ID;
    string Dept;

    void mymethod(){

    cout << Name <<" "<< ID <<" "<<Dept << endl;

    }
};

int main (){
    student S1;
    S1.Name = "Sajjadul Islam";
    S1.ID = 20244103008;
    S1.Dept= "CSE";
     S1.mymethod();

        student S2;
    S2.Name = "Payal";
    S2.ID = 20244103015;
    S2.Dept= "CSE";
    S2.mymethod();

    student S3;
    S3.Name = "Maisha";
    S3.ID = 20244103032;
    S3.Dept= "CSE";
    //S3.mymethod();



      return 0;
}

