#include <bits/stdc++.h>
using namespace std;

class TIME {
private:
    int hours;
    int minutes;
    int seconds;

public:
   
    TIME(int h = 0, int m = 0, int s = 0) { 
        hours = h;
        minutes = m;
        seconds = s;
    }

    void inputTime() {
        cout << "Enter hours: ";
        cin >> hours;
        cout << "Enter minutes: ";
        cin >> minutes;
        cout << "Enter seconds: ";
        cin >> seconds;
    }
    TIME Diff_Time(TIME t2) {
        int time1 = hours * 3600 + minutes * 60 + seconds;
        int time2 = t2.hours * 3600 + t2.minutes * 60 + t2.seconds;

        int diffSeconds = abs(time1 - time2); 

        int h = diffSeconds / 3600;
        int remainingSeconds = diffSeconds % 3600;
        int m = remainingSeconds / 60;
        int s = remainingSeconds % 60;

        return TIME(h, m, s);
    }

 
    void display() {
        cout << hours << ":" << minutes << ":" << seconds << endl;
    }
};

int main() {
    TIME t1, t2;

    cout << "Enter first time:" << endl;
    t1.inputTime();

    cout << "Enter second time:" << endl;
    t2.inputTime();

    TIME diff = t1.Diff_Time(t2); 

    cout << "Difference between times: ";
    diff.display();

    return 0;
}
