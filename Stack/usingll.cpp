//! Stack using Linked List (Dynamic)

#include <iostream>
using namespace std;

class NODE {
public:
    NODE* next;
    int data;

    NODE(int val = 0, NODE* nxt = nullptr) {
        data = val;
        next = nxt;
    }
};

class STACK {
    NODE* top;

public:
    STACK() {
        top = nullptr;
    }

    ~STACK() {
        while (!empty()) {pop();}
    }

    void push(int value) {
        NODE* newNode = new NODE(value, top);
        top = newNode;
    }

    void pop() {
        if (top == nullptr) {
            cout << "Stack Already Empty.\n";
            return;
        }

        NODE* temp = top;
        top = top->next;
        delete temp;
    }

    int peek() {
        if (top == nullptr) {
            cout << "Stack already empty\n";
            return -1;
        }
        return top->data;
    }

    bool empty() {
        return top == nullptr;
    }
};

int main() {
    STACK st;
    st.push(10);
    st.push(20);
    cout << "Top: " << st.peek() << "\n";
    st.pop();
    cout << "Top after pop: " << st.peek() << "\n";
    cout << "Empty: " << st.empty() << "\n";
    return 0;
}
