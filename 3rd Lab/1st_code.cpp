#include<bits/stdc++.h>
using namespace std;

class student {
    int i;
    int j;
    int k;

public:
    student(int b, int n, int m) {
        i = b;
        j = n;
        k = m;
    }

    int get_i() {
        return i;
    }

    int get_j() {
        return j;
    }

    int get_k() {
        return k;
    }

    int qube_it() {
        return i * j * k;
    }
};

int main() {
    student a(10, 5, 6);

    cout << a.qube_it() << endl;
}

