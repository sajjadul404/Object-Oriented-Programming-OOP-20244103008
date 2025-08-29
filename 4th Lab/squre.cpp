#include <bits/stdc++.h>
using namespace std;
class squre{
    public:
    int length;
    squre(int l){
        length =l;
    }
    int get_length(){
        return length;
    }
    int calculate_area(squre s, squre p){
        return s.length*p.length;

    }
    int length_difference(squre s, squre p){
        return s.length-p.length;
    }

    void display(){
        cout<<"Length :"<<get_length()<<endl;
    
  
    }
};
int main(){


    int len1,len2;
    cin>>len1>>len2;
    squre s1(len1);
    squre s2(len2);

    s1.display();
    s2.display();

    cout<<"Arae :"<<s2.calculate_area(s1,s2)<<endl;
    cout<< "Length Different :"<<s2.length_difference(s1,s2)<<endl;

    return 0;
}