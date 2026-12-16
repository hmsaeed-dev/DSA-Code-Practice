//! Queue using Arrays

/*
enqueue(value): Add an element to the rear.

dequeue(): Remove the element at the front.

peekFront() / front(): Read the front element without removing it.

empty() / full(): Check whether the queue has zero items or has reached capacity (for bounded arrays).
*/


#include <iostream>
using namespace std;

class QUEUE_ARRAY {
    int* arr;
    int cap, count;
    int front, rear;

public:
    QUEUE_ARRAY(int given) {
        cap = given;
        arr = new int[cap];
        front = 0;
        rear = -1;
        count = 0;
    }

    ~QUEUE_ARRAY() {delete[] arr;}

    bool empty() const { return count == 0; }
    bool full() const { return count == cap; }

    // Enqueue from Rear End
    void enqueue(int value) {
        if (full()) {
            cout << "Queue Overflow.\n";
            return;
        }
        rear = (rear + 1) % cap; // for looping the array to circular
        arr[rear] = value;
        count++;
    }

    // Dequeue from Front End
    void dequeue() {
        if (empty()) {
            cout << "Queue already Empty.\n";
            return;
        }
        front = (front + 1) % cap;
        count--;
    }

    int peekFront() const {
        if (empty()) {
            cout << "Queue already Empty.\n";
            return -1;
        }
        return arr[front];
    }

    void displayall() const {
        if (empty())
        {
            cout << "Queue already Empty" << endl;
            return;
        }

        for (int i = 0; i < count; i++)
        {
            int idx = (front + i) % cap;    // ????????????
            cout << arr[idx];
            if (i < count - 1) cout << " --> ";
        }
        cout << endl;
    }
};

int main() {
    QUEUE_ARRAY q(5);
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.displayall(); // 10 --> 20 --> 30

    q.dequeue();
    cout << "Front: " << q.peekFront() << "\n"; // 20
    q.displayall(); // 20 --> 30

    return 0;
}
