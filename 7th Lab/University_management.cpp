#include <bits/stdc++.h>
using namespace std;
class person {
public :
    string name;
    int age  ;

    person(string n, int a){
        name =n;
        age= a;
    }

    void display(){
        cout << "Name :" << name << endl;
        cout << " age :" << age<< endl;
    }
    ~person(){
        cout << "person Distractor" << endl;
    }

};
class student: public person {
public :
    int id;

    student (string n, int a,int i): person (n,a) {
        id =i;

    }
    void displayDetals(){
        cout << "id :" << id<< endl;
        display();

    }
        ~student(){
        cout << "student Distractor" << endl;
    }
};

int main (){
    person P1("Tonima", 21);
    P1.display();

    student S1("Student",21,55);
    S1.displayDetals();

    return 0;

}
