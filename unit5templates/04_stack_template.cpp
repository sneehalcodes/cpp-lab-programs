// Unit 5 - Program 4: Stack class template with exceptions
#include <iostream>
#include <string>
using namespace std;

template <class T>
class Stack {
    T data[5];
    int top;

public:
    Stack() : top(-1) {}
    void push(T x) {
        if (top == 4) throw string("Stack overflow");
        data[++top] = x;
    }
    T pop() {
        if (top == -1) throw string("Stack underflow");
        return data[top--];
    }
};

int main() {
    Stack<int> s;
    try {
        for (int i = 1; i <= 6; i++) {
            s.push(i * 10);
            cout << "Pushed " << i * 10 << endl;
        }
    } catch (string& e) {
        cout << "Error: " << e << endl;
    }

    Stack<string> names;
    try {
        names.push("Asha");
        cout << "Popped: " << names.pop() << endl;
        cout << "Popped: " << names.pop() << endl;
    } catch (string& e) {
        cout << "Error: " << e << endl;
    }
    return 0;
}
