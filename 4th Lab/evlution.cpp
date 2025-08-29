#include <bits/stdc++.h>
using namespace std ;
class Box {
    int length;
    int height;
    int width;
public:
    Box (){
        length = 10;
        height = 2;
        width = 5;
    }
     Box(int l, int h, int w){
         length = l;
         height = h;
         width = w;
     }
     void Display(){
         cout << length << " " << height << " " << width << endl;
     }

};

int main (){
    Box C1;
    Box C2(15,52 ,5);

    C1.Display();
    C2.Display();

    return 0;
}
