#include<bits/stdc++.h>
using namespace std;

class car {
public:
    int Year;
    string Model;

    void setvalue(int y, string m) {
        Year = y;
        Model = m;
    }

    void Display() {
        cout << "Model: " << Model << ", Year: " << Year << endl;
    }
};

int main() {
    car c1, c2;

    string m1;
    int y1;

    string m2;
    int y2;

    cin >> m1 >> y1;
    c1.setvalue(y1, m1);
    c1.Display();

    cin >> m2 >> y2;
    c2.setvalue(y2, m2);
    c2.Display();

    return 0;
}

