#include <bits/stdc++.h>
using namespace std;

class Distance {
private:
    int meters;
public:
    Distance(int m = 0) {
        meters = m;
    }

    void display() {
        cout << "Distance: " << meters << endl;
    }

    Distance operator++() {
        ++meters;
        return *this;
    }

    Distance operator--() {
        --meters;
        return *this;
    }

    Distance operator++(int) {
        meters++;
        return *this;
    }

    Distance operator--(int) {
        meters--;
        return *this;
    }
};

int main() {
    Distance D1(7);

    D1.display();

    D1++;
    D1.display();

    ++D1;
    D1.display();

    D1--;
    D1.display();

    --D1;
    D1.display();

    return 0;
}
