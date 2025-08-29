#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int age;

    Student(string n, int a){
        name =n;
        age =a;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

void showByValue(Student s) {
    cout << "Pass by Value: ";
    s.display();
}


int main() {
    Student stu("Alice", 20);

    showByValue(stu);    
  

    return 0;
}
