// Unit 2 - Program 1: Employee class with default and parameterized constructors
#include <iostream>
#include <string>
using namespace std;

class Employee {
    int id;
    string name;
    double salary;

public:
    Employee() {
        id = 0;
        name = "Unknown";
        salary = 0.0;
        cout << "Default constructor called\n";
    }
    Employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
        cout << "Parameterized constructor called\n";
    }
    void display() {
        cout << "ID: " << id << ", Name: " << name << ", Salary: " << salary << endl;
    }
};

int main() {
    Employee e1;
    Employee e2(101, "Asha", 45000);
    e1.display();
    e2.display();
    return 0;
}
