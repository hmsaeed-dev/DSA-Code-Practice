/*
2. Using Recursion (Call Stack)

Instead of an explicit second stack, the function call stack holds popped elements while recursively sorting the rest:

Base case: if st is empty, return.

Pop topVal from st and recursively sort the remaining stack.

Call insertSorted(st, topVal) to place topVal into its sorted position by temporarily popping larger elements, inserting topVal, and pushing them back.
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

void insertSorted(STACK_ARRAY& st, int val) {
    if (st.empty() || st.peek() >= val) {
        st.push(val);
        return;
    }

    int topVal = st.peek();
    st.pop();
    insertSorted(st, val);
    st.push(topVal);
}

void sortStackRecursive(STACK_ARRAY& st) {
    if (st.empty()) return;

    int topVal = st.peek();
    st.pop();
    sortStackRecursive(st);
    insertSorted(st, topVal);
}

int main() {
    STACK_ARRAY st(10);
    st.push(15);
    st.push(-2);
    st.push(40);
    st.push(7);

    cout << "Before sorting:\n";
    st.print();

    sortStackRecursive(st);

    cout << "After sorting (smallest on top):\n";
    st.print();

    return 0;
}
