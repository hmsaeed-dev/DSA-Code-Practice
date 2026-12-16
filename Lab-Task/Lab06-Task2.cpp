/*
Saeed 25-CS-005
Lab 06 - Task 2: Overflow and underflow.

Expected Output:
Pushed 10
Pushed 20
Pushed 30
Pushed 40
Pushed 50
Stack Overflow! Cannot push 60
Popped 50
Popped 40
Popped 30
Popped 20
Popped 10
Stack Underflow! Nothing to pop
*/

#include <iostream>
using namespace std;

const int MAX = 5;
int arr[MAX];
int top = -1;

// Time Complexity: O(1)
bool isEmpty() {
    return top == -1;
}

// Time Complexity: O(1)
bool isFull() {
    return top == MAX - 1;
}

// Time Complexity: O(1)
void peek() {
    if (isEmpty()) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Top element: " << arr[top] << endl;
}

// Time Complexity: O(1)
void push(int value) {
    if (isFull()) {
        cout << "Stack Overflow! Cannot push " << value << endl;
        return;
    }
    top++;
    arr[top] = value;
    cout << "Pushed " << value << endl;
}

// Time Complexity: O(1)
void pop() {
    if (isEmpty()) {
        cout << "Stack Underflow! Nothing to pop" << endl;
        return;
    }
    int value = arr[top];
    top--;
    cout << "Popped " << value << endl;
}

int main() {
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60);

    while (!isEmpty()) {
        pop();
    }
    pop();

    return 0;
}
