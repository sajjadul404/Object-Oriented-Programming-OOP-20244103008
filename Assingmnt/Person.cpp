#include<bits/stdc++.h>
using namespace std;
class Person {
    string name;
    int age;
    public:
    Person(string n, int a){
        name =n;
        age =a;
    }
    Person (){
        name = " ";
        age = 0;
    }

    void setName(string n){
        name =n ;

    }
    void setAge(int a){
        age =a ;

    }
    string getName(){
        return name ;
    }
    int getAge(){
        return age;
    }
    friend void compareAge(Person &p1, Person &p2);
};
    void compareAge(Person &p1, Person &p2){
    if(p1.age > p2.age){
        cout << p1.name << " is older than " << p2.name << endl;
    } else if(p1.age < p2.age){
        cout << p1.name << " is younger than " << p2.name << endl;
    } else {
        cout << p1.name << " and " << p2.name << " are of the same age." << endl;
    }
}
int main(){
    Person P1("Tonima", 21);
    Person P2("Samia", 20);
    compareAge(P1,P2);
    
    return 0;
}