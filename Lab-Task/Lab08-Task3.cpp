/*
Saeed 25-CS-005
Lab 08 - Task 3: Menu program.

Expected Output:
1. Enqueue  2. Dequeue  3. Peek  4. Display  5. Exit
Enter choice: 1
Enter value: 15
Enqueued 15
Enter choice: 4
Queue (front to rear): 15
Enter choice: 5
*/

#include <iostream>
using namespace std;

const int MAX = 5;
int arr[MAX];
int front = -1, rear = -1;

// Time Complexity: O(1)
bool isEmpty() {
    return front == -1;
}

// Time Complexity: O(1)
bool isFull() {
    return rear == MAX - 1;
}

// Time Complexity: O(1)
void enqueue(int value) {
    if (isFull()) {
        cout << "Queue Overflow! Cannot add " << value << endl;
        return;
    }
    if (isEmpty()) {
        front = 0;
    }
    rear++;
    arr[rear] = value;
    cout << "Enqueued " << value << endl;
}

// Time Complexity: O(1)
void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow! Nothing to remove" << endl;
        return;
    }
    cout << "Dequeued " << arr[front] << endl;
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

// Time Complexity: O(1)
void peek() {
    if (isEmpty()) {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Front element: " << arr[front] << endl;
}

// Time Complexity: O(n)
void display() {
    if (isEmpty()) {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Queue (front to rear):";
    for (int i = front; i <= rear; i++) {
        cout << " " << arr[i];
    }
    cout << endl;
}

int main() {
    int choice, value;
    cout << "1. Enqueue 2. Dequeue 3. Peek 4. Display 5. Exit" << endl;

    do {
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter value: ";
            cin >> value;
            enqueue(value);
        } else if (choice == 2) {
            dequeue();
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
