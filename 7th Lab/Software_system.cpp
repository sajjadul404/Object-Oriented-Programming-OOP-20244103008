#include<bits/stdc++.h>
using namespace std;
class Employee{
public :
    string name;
    Employee(string n){
        name = n;
    }
    void displayEmployee(){
        cout <<" Name :  "<< name << endl;
    }
};
class Devloper : public Employee {
public :
    string language;
    Devloper(string n, string l) : Employee(n){
        language=l;
    }
    void displayDevloper(){
        cout << "language:" << language << endl;
    }
};
class Teamlead : public Devloper {
public :
    int teamsize;
    Teamlead (string n, string l , int z): Devloper(n,l){
        teamsize = z;
    }
    void displayTeamlead(){
        cout << "Teamsize :" << teamsize << endl;
    }
} ;

int main (){
    Employee E1("Tonima");
    E1.displayEmployee();

    Devloper D1("Sajjadul","English");
   D1.displayDevloper();

    Teamlead T1("Sajjadul","English",54);
    T1.displayTeamlead();

    return 0;
}
