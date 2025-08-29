#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author_name;
    double price;

public:
    Book(string t, string a, double p) {
        title = t;
        author_name = a;
        price = p;
    }

    double getPrice() const {
        return price;
    }

    void setPrice(double newPrice) {
        price = newPrice;
    }

    void display() const {
        cout << "Title: " << title << "\nAuthor: " << author_name << "\nPrice: $" << price << endl;
    }
};

double Apply_discount(Book &b, double discout) {
    double discountAmount = (b.getPrice() * discout) / 100;
    double newPrice = b.getPrice() - discountAmount;
    b.setPrice(newPrice);
    return newPrice;
}

int main() {

    Book Book1("CSE 111", "Sajjadl Islam", 50.0);

    cout << "Before Discount:\n";
    Book1.display();

   Apply_discount(Book1, 10.0);

    cout << "\nAfter Discount:\n";
    Book1.display();


    return 0;
}