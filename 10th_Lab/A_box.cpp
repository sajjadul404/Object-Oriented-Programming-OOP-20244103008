#include <iostream>
using namespace std;

class Box {
private:
    int length, width, height;

public:
   
    Box(int l = 0, int w = 0, int h = 0) {
        length = l;
        width = w;
        height = h;
    }

    friend bool operator>(const Box& b1, const Box& b2);
 
    void displayVolume() const {
        cout << "Volume: " << length * width * height << endl;
    }
};

bool operator>(const Box& b1, const Box& b2) {
    int vol1 = b1.length * b1.width * b1.height;
    int vol2 = b2.length * b2.width * b2.height;
    return vol1 > vol2;
}

int main() {
    Box box1(3, 4, 5);  
    Box box2(2, 6, 6); 

    box1.displayVolume();
    box2.displayVolume();

    if (box1 > box2)
        cout << "Box1 has greater volume than Box2" << endl;
    else
        cout << "Box1 does NOT have greater volume than Box2" << endl;

    return 0;
}
