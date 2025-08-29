#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int id;
    float marks;

public:

    void set_value(string n, int i, float m) {
        name = n;
        id = i;
        marks = m;
    }

    void Display() {
        cout << "Name: " << name << ", ID: " << id << ", Marks: " << marks << endl;
    }

    float getMarks() {
        return marks;
    }
};

int main() {
    Student students[5];
    string studentName;
    int studentId;
    float studentMarks;
    float totalMarks = 0;


    for (int i = 0; i < 5; i++) {
        cin >> studentName;
        cin >> studentId;
        cin >> studentMarks;


        students[i].set_value(studentName, studentId, studentMarks);
    }

    for (int i = 0; i < 5; i++) {
        students[i].Display();
        totalMarks += students[i].getMarks();
    }

    float averageMarks = totalMarks / 5.0;
    cout << "Avg Marks: " << averageMarks << endl;

    return 0;
}
