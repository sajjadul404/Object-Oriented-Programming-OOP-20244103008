#include <bits/stdc++.h>
using namespace std;
class Employee {
private:
    string name;
    double salary;

public:
    Employee(string n, double s ){
        name = n;
        salary = s;
    }
    virtual void display(){
        cout << "Name:" << name << endl;
        cout << "Salary:" << salary << endl;
    }

};
class Manager : public Employee {
    private:
        string department;
        public:
        Manager(string n, double s, string d): Employee(n, s){
            department = d;
        }
        void display()override {
           
            cout << "Department:" << department << endl;
        }
};
int main (){
    Employee E1("Tonima", 50000);
    Manager M1("Toniam", 50000, "IT");
    E1.display();

    Employee *ptr = &M1;
    ptr->display();
    return 0;
}