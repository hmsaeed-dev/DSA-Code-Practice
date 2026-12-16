/*
Saeed 25-CS-005
Lab 06 - Task 4: Reverse the numbers.

Expected Output:
Enter 5 numbers: 1 2 3 4 5
Reversed: 5 4 3 2 1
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
}

// Time Complexity: O(1)
int pop() {
    if (isEmpty()) {
        cout << "Stack Underflow! Nothing to pop" << endl;
        return -1;
    }
    int value = arr[top];
    top--;
    return value;
}

int main() {
    int num;
    cout << "Enter 5 numbers: ";
    for (int i = 0; i < 5; i++) {
        cin >> num;
        push(num);
    }

    cout << "Reversed:";
    while (!isEmpty()) {
        cout << " " << pop();
    }
    cout << endl;

    return 0;
}
