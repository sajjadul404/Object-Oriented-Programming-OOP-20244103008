#include <bits/stdc++.h>
using namespace std;

class student {
    string Name;
    int Marks;

public:
    void input() {
        cin >> Name;
        cin >> Marks;
    }

    void Display() {
        cout << Name << " " << Marks << endl;
    }

    int getMarks() {  
        return Marks;
    }
};

int main() {
    student S1[20];

    for (int i = 0; i < 20; i++) {
        S1[i].input();
    }

    for (int i = 0; i < 20; i++) {
        S1[i].Display();
    }

    double avg = 0;
    for (int i = 0; i < 20; i++) {
        avg += S1[i].getMarks();
    }

    avg /= 20; 
    cout << "Average Marks: " << avg << endl;

    return 0;
}
