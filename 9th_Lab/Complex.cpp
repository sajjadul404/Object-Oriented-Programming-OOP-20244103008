#include <bits/stdc++.h>
using namespace std;

class Complex {
public:
    int real;
    int img;

    Complex(int r = 0, int i = 0) {
        real = r;
        img = i;
    }


    Complex operator+(Complex& obj) {
        Complex sum;
        sum.real=real + obj.real;
        sum.img=img + obj.img;
        return sum;
    }

    Complex operator-(Complex& obj) {
        Complex sub;
        sub.real= real - obj.real;
        sub.img= img - obj.img;
        return sub;
    }

    Complex operator*(Complex& obj) { 
        int r = real * obj.real - img * obj.img;
        int i = real * obj.img + img * obj.real;
        return Complex(r, i);
    }

    void print() {
        cout << real <<"+"<< img << "i" << endl;
    }
};

int main() {
    Complex C1(4, 2);
    Complex C2(6, 3);

    Complex sum = C1 + C2;
    Complex diff = C1 - C2;
    Complex multi = C1 * C2;

    cout << "Sum: ";
    sum.print();

    cout << "Difference: ";
    diff.print();

    cout << "Multiply: ";
    multi.print();

    return 0;
}
