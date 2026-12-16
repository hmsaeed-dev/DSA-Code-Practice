/*
Saeed 25-CS-005
Lab 08 - Task 1: Enqueue, dequeue and display.

Expected Output:
Enqueued 10
Enqueued 20
Enqueued 30
Queue (front to rear): 10 20 30
Dequeued 10
Queue (front to rear): 20 30
*/

#include <iostream>
using namespace std;

const int MAX = 5;
int arr[MAX];
int front = -1, rear = -1;

// Time Complexity: O(1) - inserts at rear
void enqueue(int value) {
    if (rear == MAX - 1) {
        cout << "Queue Overflow! Cannot add " << value << endl;
        return;
    }
    if (front == -1) {
        front = 0;
    }
    rear++;
    arr[rear] = value;
    cout << "Enqueued " << value << endl;
}

// Time Complexity: O(1) - removes from front
void dequeue() {
    if (front == -1) {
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

// Time Complexity: O(n) - visits every element from front to rear
void display() {
    if (front == -1) {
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
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();

    return 0;
}
