//#include<bits/stdc++.h>
//using namespace std;
//class student {
//    private:
//        int id;
//        string Name;
//
//    public:
//        void setname(string n){
//            Name = n;
//        }
//        int getid(){
//            return name;
//        }
//        void setdata(int d){
//            data = d;
//        }
//        int getid(){
//            return id;
//        }
//};
//
//int main (){
//    student s1;
//
//    S1.setname(Sajjadul);
//    S1.setid(20244);
//
//    cout << S1.setname <<" "<<S1.setid<<endl;
//
//    return 0;
//
//}

#include<bits/stdc++.h>
using namespace std;

class student {
    private:
        string Name;
        int id;
        int data;

    public:
        void setname(string n) {
            Name = n;
        }

        string getname() {
            return Name;
        }

        void setid(int i) {
            id = i;
        }

        int getid() {
            return id;
        }

        void setdata(int d) {
            data = d;
        }

        int getdata() {
            return data;
        }
};

int main() {
    student s1;

    s1.setname("Sajjadul");
    s1.setid(20244);

    cout << s1.getname() << " " << s1.getid() << endl;

    return 0;
}

