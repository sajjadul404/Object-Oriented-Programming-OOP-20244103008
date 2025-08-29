#include<bits/stdc++.h>
using namespace std;
class Student{
    public:
    string name;
    int year;
    Student(){
        cout << "Default constructor" << endl;
    }
    Student(string n , int y){
        name = n;
        year = y;
    }
    void StudentDetails(){
        cout << "Name :" << name << endl;
        cout << "year :" << year << endl;
    }
};

class Employee{
    public:
    string jibTytle;
    int salary;
        Employee(){
        cout << "Default constructor" << endl;
    }
    Employee(string j , int s){
        jibTytle = j;
        salary = s;
    }

    void EmployeeDetails(){
        cout << "Job Title :" << jibTytle << endl;
        cout << "Salary :" << salary << endl;
    }
};
class Teacher : public Student , public Employee{
    public:
    string subject;
    Teacher(string n , int y , string j , int s , string sub):Student (n , y), Employee( j , s){
        subject = sub ;
    }

    void TeacherDetails(){
       StudentDetails();
       EmployeeDetails();
        cout << "Subject :" << subject << endl;
        
    }
 
};
int main(){
    Teacher T1("Tonima", 2025, "IT", 50000, "C++");
    T1.TeacherDetails();

}
