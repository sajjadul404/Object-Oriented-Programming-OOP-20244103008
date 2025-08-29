#include<bits/stdc++.h>
using namespace std;
float PI = 3.1416;
class shape{
public:

    virtual void print (){
    cout<<" print virtual"<<endl;
    }
    };
    class reactangle: public shape{
    public:
        double Len, Wid;
        reactangle(double a, double b){
            Len=a;
            Wid=b;
        }
        void print(){
            cout<<"area="<< Len*Wid<<endl;
        }
    };
class triangle : public shape{
public:
    float hig;
    float len;
    triangle(float h, float l){
        hig=h;
        len=l;
    }
    void print(){
        cout<<"area="<<0.5*hig*len<<endl;
    }

};
int main(){
    reactangle R(5.5,9.9);
    R.print();
    triangle T(7.8,8.7);
    T.print();
}
