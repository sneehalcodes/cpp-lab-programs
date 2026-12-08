// Unit 5 - Program 3: Exception handling with try, catch and throw
#include <iostream>
#include <string>
using namespace std;

double divide(double a, double b) {
    if (b == 0) throw string("Division by zero is not allowed");
    return a / b;
}

int getElement(int arr[], int size, int index) {
    if (index < 0 || index >= size) throw index;
    return arr[index];
}

int main() {
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    try {
        cout << "Result: " << divide(a, b) << endl;
    } catch (string& msg) {
        cout << "Error: " << msg << endl;
    }

    int arr[5] = {10, 20, 30, 40, 50};
    int idx;
    cout << "Enter array index (0-4): ";
    cin >> idx;
    try {
        cout << "Element: " << getElement(arr, 5, idx) << endl;
    } catch (int i) {
        cout << "Error: index " << i << " is out of range" << endl;
    } catch (...) {
        cout << "Unknown error" << endl;
    }
    return 0;
}
