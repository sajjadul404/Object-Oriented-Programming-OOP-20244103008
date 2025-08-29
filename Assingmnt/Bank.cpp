#include<bits/stdc++.h>
using namespace std;
class Bank {
    protected:
    int id;
    string name;
    string contract_info;
    public:
   void set_vlue(int i, string n, string c){
        id = i;
        name = n;
        contract_info = c;
    }

    void display_vlue(){
        cout << "Bank ID: " << id << endl;
        cout << "Bank Name: " << name << endl;
        cout << "Contract Info: " << contract_info << endl;
    }
};
class Employee : public Bank {
    private:
    string depertment;
    public:
    void set_employee(int i, string n, string c, string d){
        set_vlue(i,n,c);
        depertment = d;
    }
    void display_employee(){
        display_vlue();
        cout << "Employee Department: " << depertment << endl;
    }
};
class Customer : protected Bank {
    private:
    double amount;
    public:
    void set_coustomer(int i, string n, string c, double a ){
        set_vlue(i,n,c);
        amount = a;
    }
    void display_coustomer(){
        display_vlue();
        cout << " Amount : " << amount << endl;
    }
};
int main(){
    Employee E1;
    E1.set_employee(101,"Tonima Nasir","01560060092","IT");
    E1.display_employee();
    cout << endl;
    Customer C1;
    C1.set_coustomer(102,"Tithi", "01301458405",50000.00);
    C1.display_coustomer();
    cout << endl;
}
