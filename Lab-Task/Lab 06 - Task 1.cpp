/*
Saeed 25-CS-005
Lab 06 - Task 1: Push, pop and display.

Expected Output:
Pushed 10
Pushed 20
Pushed 30
Stack (top to bottom): 30 20 10
Popped 30
Stack (top to bottom): 20 10
*/

#include <iostream>
using namespace std;

const int MAX = 5;
int arr[MAX];
int top = -1;

// Time Complexity: O(1) - inserts directly at top
void push(int value) {
    if (top == MAX - 1) {
        cout << "Stack Overflow! Cannot push " << value << endl;
        return;
    }
    top++;
    arr[top] = value;
    cout << "Pushed " << value << endl;
}

// Time Complexity: O(1) - removes top element
void pop() {
    if (top == -1) {
        cout << "Stack Underflow! Nothing to pop" << endl;
        return;
    }
    int value = arr[top];
    top--;
    cout << "Popped " << value << endl;
}

// Time Complexity: O(n) - visits every element in stack
void display() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Stack (top to bottom):";
    for (int i = top; i >= 0; i--) {
        cout << " " << arr[i];
    }
    cout << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    pop();
    display();

    return 0;
}
