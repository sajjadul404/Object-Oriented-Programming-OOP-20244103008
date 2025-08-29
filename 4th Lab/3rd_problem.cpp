#include<bits/stdc++.h>
using namespace std;
class sajjad{
    public:
  double area(int radius){
      return 3.1416 *radius*radius;
    }
    double area (int length , int width){
        return length * width;
    }
    double area (double base, double height){
        return 0.5* base * height;
    }

};
int main (){
    sajjad S1;
    cout << S1.area(5)<<endl;
    cout << S1.area(6,6)<<endl;
    cout << S1.area(4.5,5.2)<<endl;

    return 0;
}
