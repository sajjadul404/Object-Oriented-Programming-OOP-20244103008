#include <bits/stdc++.h>
using namespace std;

class DATE {
private:
    int day, month, year;
public:
    DATE(int d = 0, int m = 0, int y = 0) {
        day = d;
        month = m;
        year = y;
    }

    bool LeapYears() const {
        return (year%4 == 0 && year % 100!=0) || (year%400 == 0);
    }

    int Days() const {
        int days = year * 365 + day;
        int monthDays[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        for (int i = 1; i < month; i++) {
            days += monthDays[i];
        }
        days += LeapYears();
        return days;
    }

    void display() const {
        cout << day << "/" << month << "/" << year << endl;
    }
};

int dateDiff(const DATE &d1, const DATE &d2) {
    return abs(d1.Days() - d2.Days());
}

int main() {
    DATE date1(10, 3, 2023);
    DATE date2(5, 2, 2022);

    int diff = dateDiff(date1, date2);
    cout << "Difference in days: " << diff << endl;
    return 0;
}
