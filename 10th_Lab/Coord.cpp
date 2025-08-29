#include<bits/stdc++.h>
using namespace std;
class Coord{
    private:
        int x,y;

        public:
        Coord(){
            x=0;
            y=0;
        }
        Coord(int x,int y){
            x=x;
            y=y;

        }
        bool operator ==(const Coord &c) const {
            return (x == c.x && y == c.y);
        }
        bool operator &&(const Coord &c) const {
            return (x== c.x && y == c.y);
        }
        void display()const {
            cout << "Coord(" << x << ", " << y << ")"<<endl;
        }

};
int main (){
    Coord c1(1,2);
    Coord c2(1,1);
    Coord c3(1,2);
    c1.display();
    c2.display();
    c3.display();

    if (c1 == c2){
        cout << "c1 is equal to c2" << endl;
    }
    else {
        cout << "c1 is not equal to c2" << endl;
    }

    if (c1 && c3 ) {

        cout << "Both have non zero" << endl;

    }
     else {
        cout << "Either c1 or C3 zero vlue" << endl;
    }
    return 0;
}