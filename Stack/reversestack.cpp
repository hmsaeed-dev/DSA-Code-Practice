/*
Reverse a Stack using a Queue

Pop everything from the stack into the queue (reverses the order once).

Enqueue/dequeue back into the stack (reverses a second time, restoring original order).

Push all elements from the queue back into the stack—now the bottom element is on top, reversing the stack.

ComplexityTime: $O(n)$—each element moves from stack to queue and back once.Space: $O(n)$ auxiliary space in the queue.

*/

#include <iostream>
using namespace std;

class STACK_ARRAY {
    int* arr;
    int cap, top;

public:
    STACK_ARRAY(int size = 100) {
        cap = (size > 0) ? size : 100;
        arr = new int[cap];
        top = -1;
    }

    ~STACK_ARRAY() {
        delete[] arr;
    }

    bool empty() const { return top == -1; }
    bool full() const { return top == cap - 1; }

    void push(int val) {
        if (!full()) arr[++top] = val;
    }

    void pop() {
        if (!empty()) top--;
    }

    int peek() const {
        return empty() ? -1 : arr[top];
    }

    void print() const {
        cout << "Stack (top -> bottom): ";
        if (empty()) {
            cout << "[empty]\n";
            return;
        }
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << (i > 0 ? " -> " : "");
        }
        cout << "\n";
    }
};

class QUEUE_ARRAY {
    int* arr;
    int cap, front, rear, count;

public:
    QUEUE_ARRAY(int size = 100) {
        cap = (size > 0) ? size : 100;
        arr = new int[cap];
        front = 0;
        rear = -1;
        count = 0;
    }

    ~QUEUE_ARRAY() {
        delete[] arr;
    }

    bool empty() const { return count == 0; }
    bool full() const { return count == cap; }

    void enqueue(int val) {
        if (!full()) {
            rear = (rear + 1) % cap;
            arr[rear] = val;
            count++;
        }
    }

    void dequeue() {
        if (!empty()) {
            front = (front + 1) % cap;
            count--;
        }
    }

    int peekFront() const {
        return empty() ? -1 : arr[front];
    }
};


void reverseStackUsingQueue(STACK_ARRAY& stack, QUEUE_ARRAY& queue) {
    while (!stack.empty()) {
        queue.enqueue(stack.peek());
        stack.pop();
    }
    while (!queue.empty()) {
        stack.push(q.peekFront());
        queue.dequeue();
    }
}

int main() {
    STACK_ARRAY st(10);
    QUEUE_ARRAY q(10);

    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);

    cout << "Before reversing:\n";
    st.print();

    reverseStackUsingQueue(st, q);

    cout << "After reversing:\n";
    st.print(); // Top is now 10

    return 0;
}
