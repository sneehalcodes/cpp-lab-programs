// Unit 2 - Program 2: Book class with copy constructor
#include <iostream>
#include <string>
using namespace std;

class Book {
    string title, author;
    float price;

public:
    Book(string t, string a, float p) : title(t), author(a), price(p) {}
    Book(const Book& b) {
        cout << "Copy constructor called\n";
        title = b.title;
        author = b.author;
        price = b.price;
    }
    void setPrice(float p) { price = p; }
    void display() {
        cout << title << " by " << author << ", Rs. " << price << endl;
    }
};

int main() {
    Book b1("C++ Primer", "Lippman", 799);
    Book b2 = b1;       // copy constructor
    b2.setPrice(599);   // change only the copy
    cout << "Original: ";
    b1.display();
    cout << "Copy    : ";
    b2.display();
    return 0;
}
