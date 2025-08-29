#include <iostream>
using namespace std;
class Shape {
public:
    virtual void draw() = 0; 
};
class Circle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Circle" << endl;
    }
};
class Rectangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Rectangle" << endl;
    }
};
class Triangle : public Shape {
public:
    void draw() override {
        cout << "Drawing a Triangle" << endl;
    }
};

int main() {
    Shape* shape;

    Circle c;
    Rectangle r;
    Triangle t;

    shape = &c;
    shape->draw();

    shape = &r;
    shape->draw();

    shape = &t;
    shape->draw();

    return 0;
}
