// Unit 1 - Program 3: Product class with array of objects
#include <iostream>
#include <string>
using namespace std;

class Product {
    int id;
    string name;
    float price;
    int quantity;

public:
    void accept() {
        cout << "Enter product id: ";
        cin >> id;
        cin.ignore();
        cout << "Enter product name: ";
        getline(cin, name);
        cout << "Enter price and quantity: ";
        cin >> price >> quantity;
    }
    void display() {
        cout << id << "\t" << name << "\t" << price << "\t" << quantity
             << "\t" << price * quantity << endl;
    }
    float totalValue() { return price * quantity; }
};

int main() {
    const int N = 3;
    Product p[N];
    for (int i = 0; i < N; i++) {
        cout << "\nProduct " << i + 1 << endl;
        p[i].accept();
    }
    cout << "\nID\tName\tPrice\tQty\tValue\n";
    float grand = 0;
    for (int i = 0; i < N; i++) {
        p[i].display();
        grand += p[i].totalValue();
    }
    cout << "Total stock value: " << grand << endl;
    return 0;
}
