#include<bits/stdc++.h>
using namespace std;
class student {
    public:
    string Name;
    long long int ID;
    string Dept;
};

int main (){
    student S1;
    S1.Name = "Sajjadul Islam";
    S1.ID = 20244103008;
    S1.Dept= "CSE";

        student S2;
    S2.Name = "unknown";
    S2.ID = 20244103008;
    S2.Dept= "CSE";

    cout << S1.Name <<" "<< S1.ID <<" "<<S1.Dept << endl;
    cout << S1.Name <<" "<< S1.ID <<" "<<S1.Dept << endl;

      return 0;
}

