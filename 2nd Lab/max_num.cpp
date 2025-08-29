#include<bits/stdc++.h>
using namespace std;

int Max(int a, int b, int c) {
    return max(a, max(b, c));
}
int Min(int a, int b, int c) {
    return min(a, min(b, c));
}


int main() {
    int a, b, c;
    cin >> a >> b >> c;

//    int maxNum = Max(a, b, c);

    cout << "The maximum number is: " << Max(a,b,c) << endl;
    cout << "The minimum number is: " << Min(a,b,c) << endl;

    return 0;
}
