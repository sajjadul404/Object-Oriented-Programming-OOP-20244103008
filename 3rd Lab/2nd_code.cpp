#include<bits/stdc++.h>
using namespace std;
class student {
 string name;
 int id ;

 public :
     student set(string n,int i){
            student o;
            o.name = n;
            o.id = i;
            return o;
     }
     void display (student o){
         cout <<"Name:"<< o.name <<" "<<"ID:"<< o.id << endl;
     }

 };
 int main (){
 student S1,S2;

 S1= S1.set("sajjadul" , 3429);
 S1.display (S1);

 S2=S2.set("Ovro" , 3429);
 S2.display (S2);

 return 0;

 }
