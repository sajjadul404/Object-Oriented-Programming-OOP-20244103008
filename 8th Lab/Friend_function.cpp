#include <bits/stdc++.h>
using namespace std;

class Box {
private:
    int length;

public:
    Box(int l) {
        length = l;
    }
    friend void showLength(Box b);
};
void showLength(Box b) {
    cout << "Length: " << b.length << endl;
}

int main() {
    Box box1(10);
    showLength(box1);
    return 0;
}
