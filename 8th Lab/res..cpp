#include <bits/stdc++.h>
using namespace std;

class Adder {
    int value;

public:
    Adder(int v){
        value = v;
    }
    int getValue() { 
        return value; 
    }
    Adder operator+(const Adder& other) {
        return Adder(value + other.value);
    }
};
Adder operator+(int lhs, Adder rhs) {
    return Adder(lhs + rhs.getValue());
}

int main() {
    Adder a1(3), a2(9);
    Adder res = (10 + a1) + a2;
    cout << "Result: " << res.getValue() << endl;
    return 0;
}
