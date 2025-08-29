#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, flag = 0;

    cin >> n;

    if (n <= 1) {
        flag = 1;
    } else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                flag = 1;
                break;
            }
        }
    }
    if (flag == 0)
        cout << " prime number " << endl;
    else
        cout << " is not a prime number " << endl;

    return 0;
}
