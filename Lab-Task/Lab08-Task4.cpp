/*
Saeed 25-CS-005
Lab 08 - Task 4: Ticket counter.

Expected Output:
Customer 101 joined
Customer 102 joined
Customer 103 joined
Serving customer 101
Serving customer 102
Waiting: 103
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
void enqueue(int customer) {
    if (isFull()) {
        cout << "Queue Overflow! Counter line is full" << endl;
        return;
    }
    if (isEmpty()) {
        front = 0;
    }
    rear++;
    arr[rear] = customer;
    cout << "Customer " << customer << " joined" << endl;
}

// Time Complexity: O(1)
void dequeue() {
    if (isEmpty()) {
        cout << "Queue Underflow! No customer to serve" << endl;
        return;
    }
    cout << "Serving customer " << arr[front] << endl;
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

// Time Complexity: O(n)
void displayWaiting() {
    if (isEmpty()) {
        cout << "Waiting: none" << endl;
        return;
    }
    cout << "Waiting:";
    for (int i = front; i <= rear; i++) {
        cout << " " << arr[i];
    }
    cout << endl;
}

int main() {
    enqueue(101);
    enqueue(102);
    enqueue(103);

    dequeue();
    dequeue();

    displayWaiting();

    return 0;
}
