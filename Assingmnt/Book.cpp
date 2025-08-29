#include<bits/stdc++.h>
using namespace std;
class Book {
    string title;
    string author;
    int price;
    public:
    void input(){
        cout <<"Enter book title: ";
        cin.ignore();
        getline(cin,title);
        cout <<"Enter author name: ";
        getline(cin,author);
        cout << "Enter book price: ";
        cin >> price;
        cin.ignore();
    }
    void display(){
        cout << "Book Title:"<< title<< endl;
        cout << "Author Name: " << author << endl;
        cout << "Book Price : " << price << endl;

    }
    int getPrice(){
        return price;
    }

};
int main(){
    int n=3;
    Book B1[n];

    for (int i=0; i<n; i++){
        cout << "Enter details Books:" << i+1 << endl;
        B1[i].input();
    }

        int TotalPrice =0;
        for (int j=0; j<n; j++){
            cout << "Book Details:"<< j+1 << endl;
            B1[j].display();
            TotalPrice += B1[j].getPrice();
        }
        cout << "Total Price : " << TotalPrice << endl;
        return 0;
    }


