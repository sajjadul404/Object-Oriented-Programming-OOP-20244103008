#include<bits/stdc++.h>
using namespace std;

class MagicBox {
public:
    int intval;
    double doubleval;
    string stringval;
    string type;

    MagicBox(){
        intval =0;
        doubleval =0.0;
        stringval = "";
        type = "empty";
    }

    MagicBox(int i){
        intval =i;
        type = "int";
      
    }
    MagicBox(double d){
        doubleval =d;
        type = "double";
    }
    MagicBox(string s){
        stringval =s;
        type = "string";
    }

    MagicBox operator+(MagicBox & m){
        if (type == "int " && m.type == "int "){
            return MagicBox(intval + m.intval);
        }
        else if(type == "double" && m.type == "double"){
            return MagicBox(doubleval + m.doubleval);
        }
        else if(type == "string" && m.type == "string"){
            return MagicBox(stringval + m.stringval);
        }
        else {
            cout << "Can't add MadicBox " << endl;
            return MagicBox(0);
        }

    }
    void display(){
        if (type == "int"){
            cout << intval << endl;
        }
        else if (type == "double"){
            cout << doubleval << endl;
        }
        else if (type == "string"){
            cout << stringval << endl;
        }
        else {
            cout << "Empty Box"<< endl;
        }
    }
};
int main (){
    MagicBox m1(10),m2(20);
    m1.type = "int ";
    m2.type = "int ";
    MagicBox m3 = m1 + m2;
    m3.display();

    MagicBox m4(10.5), m5(20.9);
    m4.type = "double";
    m5.type = "double";
    MagicBox m6 = m4 + m5;
    m6.display();

    MagicBox m7("Hello"), m8(" World");
    m7.type ="string";
    m8.type ="string";
    MagicBox m9 = m7 + m8;
    m9.display();

    MagicBox m10= m1 + m7;
    m10.display();
}