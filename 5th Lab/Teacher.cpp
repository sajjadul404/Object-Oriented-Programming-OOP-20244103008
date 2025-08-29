#include <iostream>
#include <string>

using namespace std;

class Teacher {
private:
    string name;
    double salary;

public:

    void set(string n, double s) {
        name = n;
        salary = s;
    }

    void display() {
        cout << "Name: " << name << ", Salary: $" << salary << endl;
    }
};

int main() {
   
    Teacher teachers[20];

    
    for (int i = 0; i < 20; i++) {
        string name;
        double salary;
        cout << "Enter name for teacher " << i + 1 << ": ";
        cin >> name;
        cout << "Enter salary for teacher " << i + 1 << ": ";
        cin >> salary;
        teachers[i].set(name, salary);
    }
    
    cout << "\nTeacher Details:\n";
    for (int i = 0; i < 20; i++) {
        teachers[i].display();
    }

    return 0;
}