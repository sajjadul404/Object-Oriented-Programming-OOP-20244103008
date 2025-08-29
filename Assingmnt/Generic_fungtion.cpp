#include <iostream>
using namespace std;

template <typename T>
T add(T a, T b) {
    return a + b;
}

int main() {
    cout << add<int>(5, 10) << endl;  
    cout << add<float>(5.5, 2.3) << endl;
    cout << add<string>("Hi ", "there!") << endl; 
    return 0;
}
