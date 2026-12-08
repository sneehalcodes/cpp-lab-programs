// Unit 1 - Program 2: Rectangle class with member functions
#include <iostream>
using namespace std;

class Rectangle {
    double length, breadth;

public:
    void setData(double l, double b) {
        length = l;
        breadth = b;
    }
    double area() { return length * breadth; }
    double perimeter() { return 2 * (length + breadth); }
    bool isSquare() { return length == breadth; }
    void display() {
        cout << "Length    : " << length << endl;
        cout << "Breadth   : " << breadth << endl;
        cout << "Area      : " << area() << endl;
        cout << "Perimeter : " << perimeter() << endl;
        cout << (isSquare() ? "It is a square" : "It is not a square") << endl;
    }
};

int main() {
    double l, b;
    cout << "Enter length and breadth: ";
    cin >> l >> b;
    Rectangle r;
    r.setData(l, b);
    r.display();
    return 0;
}
