/*
1. Using a Second Stack (Iterative)
Maintain a sorted tempStack where the largest items stay on top (so popping from tempStack back onto st leaves the smallest item on top of st):

Pop curr from st.

While tempStack is not empty and tempStack.peek() > curr, pop from tempStack and push back onto st.

Push curr onto tempStack.

Repeat until st is empty, then move all elements from tempStack back to st.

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

void sortStackWithTemp(STACK_ARRAY& st, int cap = 100) {
    STACK_ARRAY temp(cap);

    while (!st.empty()) {
        int curr = st.peek();
        st.pop();

        while (!temp.empty() && temp.peek() > curr) {
            st.push(temp.peek());
            temp.pop();
        }
        temp.push(curr);
    }

    while (!temp.empty()) {
        st.push(temp.peek());
        temp.pop();
    }
}

int main() {
    STACK_ARRAY st(10);
    st.push(34);
    st.push(3);
    st.push(31);
    st.push(98);
    st.push(92);
    st.push(23);

    cout << "Before sorting:\n";
    st.print();

    sortStackWithTemp(st, 10);

    cout << "After sorting (smallest on top):\n";
    st.print();

    return 0;
}
