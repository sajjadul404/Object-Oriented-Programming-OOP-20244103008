#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    Student() {} 

    void input() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    int size;
    cin >> size;
    Student students[size]; 

  
    for (int i = 0; i < size; i++) {
        cout << "Enter details for student " << i + 1 << ":" << endl;
        students[i].input();
    }

  
    for (int i = 0; i < size; i++) {
        students[i].display();
    }

    return 0;
}

