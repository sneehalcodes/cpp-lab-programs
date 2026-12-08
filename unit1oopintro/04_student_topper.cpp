// Unit 1 - Program 4: Find the topper from multiple student objects
#include <iostream>
#include <string>
using namespace std;

class Student {
    int roll;
    string name;
    int marks[3];
    int total;

public:
    void accept() {
        cout << "Roll number: ";
        cin >> roll;
        cin.ignore();
        cout << "Name: ";
        getline(cin, name);
        cout << "Marks in 3 subjects: ";
        total = 0;
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
            total += marks[i];
        }
    }
    int getTotal() { return total; }
    void display() {
        cout << "Roll: " << roll << ", Name: " << name << ", Total: " << total << endl;
    }
};

int main() {
    int n;
    cout << "How many students? ";
    cin >> n;
    Student* s = new Student[n];
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        s[i].accept();
    }
    int top = 0;
    for (int i = 1; i < n; i++)
        if (s[i].getTotal() > s[top].getTotal()) top = i;
    cout << "\nTOPPER:\n";
    s[top].display();
    delete[] s;
    return 0;
}
