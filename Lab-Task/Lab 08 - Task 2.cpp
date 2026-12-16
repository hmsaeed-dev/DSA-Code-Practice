/*
Saeed 25-CS-005
Lab 08 - Task 2: Overflow and underflow.

Expected Output:
Enqueued 10
Enqueued 20
Enqueued 30
Enqueued 40
Enqueued 50
Queue Overflow! Cannot add 60
Dequeued 10
Dequeued 20
Dequeued 30
Dequeued 40
Dequeued 50
Queue Underflow! Nothing to remove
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
void peek() {
    if (isEmpty()) {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Front element: " << arr[front] << endl;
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
    int value = arr[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
    cout << "Dequeued " << value << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60);

    while (!isEmpty()) {
        dequeue();
    }
    dequeue();

    return 0;
}
