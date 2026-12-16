/*
How front and rear Behave
Empty queue (front == nullptr and rear == nullptr): enqueue sets both front and rear to newNode.

Non-empty queue: enqueue links rear->next = newNode and moves rear = newNode.

dequeue: Saves front in temp, advances front = front->next, deletes temp, and sets rear = nullptr if front becomes nullptr (the queue is now empty).
*/


#include <iostream>
using namespace std;

class NODE {
public:
    int data;
    NODE* next;

    NODE(int val = 0, NODE* nxt = nullptr) {
        data = val;
        next = nxt;
    }
};

class QUEUE_LL {
    NODE* front;
    NODE* rear;

public:
    QUEUE_LL() {
        front = nullptr;
        rear = nullptr;
    }

    ~QUEUE_LL() {
        removeall();
    }

    bool empty() const {
        return front == nullptr;
    }

    void enqueue(int value) {
        NODE* newNode = new NODE(value, nullptr);
        if (empty()) {
            front = newNode;
            rear = newNode;
            return;
        }
        rear->next = newNode;
        rear = newNode;
    }

    void dequeue() {
        if (empty()) {
            cout << "Queue already Empty.\n";
            return;
        }
        NODE* temp = front;
        front = front->next;
        if (front == nullptr) {
            rear = nullptr;
        }
        delete temp;
    }

    int peekFront() const {
        if (empty()) {
            cout << "Queue already Empty.\n";
            return -1;
        }
        return front->data;
    }

    void displayall() const {
        if (empty()) {
            cout << "Queue already Empty.\n";
            return;
        }
        NODE* curr = front;
        while (curr != nullptr) {
            cout << curr->data;
            if (curr->next != nullptr) {
                cout << " --> ";
            }
            curr = curr->next;
        }
        cout << "\n";
    }

    void removeall() {
        while (!empty()) {
            dequeue();
        }
    }
};

int main() {
    QUEUE_LL q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.displayall(); // 10 --> 20 --> 30

    q.dequeue();
    cout << "Front: " << q.peekFront() << "\n"; // 20
    q.displayall(); // 20 --> 30

    q.removeall();
    cout << "Empty: " << q.empty() << "\n"; // 1

    return 0;
}
