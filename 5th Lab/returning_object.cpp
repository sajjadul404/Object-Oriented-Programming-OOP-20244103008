#include <bits/stdc++.h>
using namespace std;

class MyClass {
public:
    int value;
    string name;

    MyClass(int v, string& n) { 
        value = v;
        name = n;
    }

    void display() { 
        cout << "Value: " << value << ", Name: " << name << endl;
    }
};

// Function that returns an object of MyClass
MyClass createObject(int value, string name) { 
   
    return MyClass(value, name);
}

int main() {
  
    MyClass S1 = createObject(42,"sajjadul");

    S1.display();

    return 0;
}