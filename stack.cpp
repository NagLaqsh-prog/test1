#include <iostream>
using namespace std;

#define MAX 5  

class Stack {
    int top;
    int arr[MAX];

public:
    Stack() { top = -1; }  // Constructor initializes top to -1

    void push(int value) {
        if (top == MAX - 1) {
            cout << "Stack Overflow!\n";
            return;
        }
        arr[++top] = value;
        cout << value << " pushed\n";
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow!\n";
            return;
        }
        cout << arr[top--] << " popped\n";
    }
    void peek() {
        if (top == -1) {
            cout << "Stack is empty!\n";
            return;
        }
        cout << "Top element: " << arr[top] << endl;
    }
    void display() {
        if (top == -1) {
            cout << "Stack is empty!\n";
            return;
        }
        cout << "Stack: ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();
    s.push(40);
    s.display();
    s.peek();
    return 0;
}

