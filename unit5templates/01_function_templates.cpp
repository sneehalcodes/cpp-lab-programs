// Unit 5 - Program 1: Function templates
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T maximum(T a, T b) {
    return (a > b) ? a : b;
}

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

template <typename T>
T arraySum(T arr[], int n) {
    T sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return sum;
}

int main() {
    cout << "Max of 10 and 20      : " << maximum(10, 20) << endl;
    cout << "Max of 3.5 and 2.1    : " << maximum(3.5, 2.1) << endl;
    cout << "Max of 'a' and 'z'    : " << maximum('a', 'z') << endl;

    string s1 = "apple", s2 = "banana";
    swapValues(s1, s2);
    cout << "After swap: " << s1 << ", " << s2 << endl;

    int ai[] = {1, 2, 3, 4, 5};
    double ad[] = {1.5, 2.5, 3.5};
    cout << "Sum of int array    : " << arraySum(ai, 5) << endl;
    cout << "Sum of double array : " << arraySum(ad, 3) << endl;
    return 0;
}
