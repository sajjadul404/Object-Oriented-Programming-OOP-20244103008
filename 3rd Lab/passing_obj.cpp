#include<bits/stdc++.h>
using namespace std;
class Exemple {
 public :
     int a;

     Exemple tonima(Exemple Ea,Exemple Eb){
     Exemple Ec;

     Ec.a = Ea.a+Eb.a;
     return Ec;
     }
};
int main (){
Exemple E1,E2,E3;
E1.a=10;
E2.a=20;

E3=E3.tonima(E1,E2);
cout << E3.a << endl;
return 0;
}
