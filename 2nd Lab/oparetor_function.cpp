#include<bits/stdc++.h>
using namespace std;

int sum(int x, int y) {
    return x + y;
}

int sub(int x, int y) {
    return x - y;
}

long long int multiply(int x, int y) {
    return (long long int) x * y;
}

double divide(int x, int y) {
        return (double) x / y;
}

int mod(int x, int y) {
        return x % y;

    }

int main() {
    int x, y;
    cin >> x >> y;


    cout <<"sum :"<< sum(x,y) << endl;
    cout <<"sub :"<< sub(x,y) << endl;
    cout <<"multiply :"<< multiply(x,y)<< endl;
    cout <<"divide :"<< divide(x,y) << endl;
    cout <<"mod:"<< mod(x,y) << endl;
    return 0;
}

