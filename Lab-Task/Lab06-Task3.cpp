/*
Saeed 25-CS-005
Lab 06 - Task 3: Menu program.

Expected Output:
1. Push  2. Pop  3. Peek  4. Display  5. Exit
Enter choice: 1
Enter value: 15
Pushed 15
Enter choice: 4
Stack (top to bottom): 15
Enter choice: 5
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
    cout << "Popped " << arr[top] << endl;
    top--;
}

// Time Complexity: O(1)
void peek() {
    if (isEmpty()) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Top element: " << arr[top] << endl;
}

// Time Complexity: O(n)
void display() {
    if (isEmpty()) {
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
    int choice, value;
    cout << "1. Push 2. Pop 3. Peek 4. Display 5. Exit" << endl;

    do {
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            push(value);
        } else if (choice == 2) {
            pop();
        } else if (choice == 3) {
            peek();
        } else if (choice == 4) {
            display();
        } else if (choice != 5) {
            cout << "Invalid choice." << endl;
        }
    } while (choice != 5);

    return 0;
}
