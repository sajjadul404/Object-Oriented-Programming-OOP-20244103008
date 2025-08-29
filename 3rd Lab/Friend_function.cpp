#include <iostream>
using namespace std;

class Sample {
private:
    int num;

public:
    Sample(int n) { num = n; }

    friend void display(Sample s);
};

void display(Sample s) {
    cout << "Value of num: " << s.num << endl;
}

int main() {
    Sample S1(10);
    display(S1); 
    return 0;
}
