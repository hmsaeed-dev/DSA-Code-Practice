/*
How Undo / Redo Works with Two Stacks

Apply a new action/value: Push onto undoStack, and clear redoStack (you cannot redo an old branch after making a new change).

Undo: Pop from undoStack, push onto redoStack, and update the current state to the new top of undoStack (or a default/empty state if empty).

Redo: Pop from redoStack and push back onto undoStack.
*/


#include <iostream>
using namespace std;

class STACK_ARRAY {
    int* arr;
    int size, top;

public:
    STACK_ARRAY(int given = 100) {
        size = (given > 0) ? given : 100;
        arr = new int[size];
        top = -1;
    }

    ~STACK_ARRAY() {
        delete[] arr;
    }

    STACK_ARRAY(const STACK_ARRAY& other) {
        size = other.size;
        top = other.top;
        arr = new int[size];
        for (int i = 0; i <= top; i++) {
            arr[i] = other.arr[i];
        }
    }

    STACK_ARRAY& operator=(const STACK_ARRAY& other) {
        if (this == &other) return *this;
        delete[] arr;
        size = other.size;
        top = other.top;
        arr = new int[size];
        for (int i = 0; i <= top; i++) {
            arr[i] = other.arr[i];
        }
        return *this;
    }

    bool empty() const {
        return top == -1;
    }

    bool full() const {
        return top == size - 1;
    }

    void push(int value) {
        if (full()) {
            cout << "Stack Overflow.\n";
            return;
        }
        arr[++top] = value;
    }

    void pop() {
        if (empty()) {
            cout << "Stack already Empty.\n";
            return;
        }
        top--;
    }

    int findtop() const {
        if (empty()) {
            return -1;
        }
        return arr[top];
    }

    void clear() {
        top = -1;
    }

    void show(const char* label) const {
        cout << label << ": ";
        if (empty()) {
            cout << "[empty]\n";
            return;
        }
        for (int i = top; i >= 0; i--) {
            cout << arr[i];
            if (i > 0) cout << " -> ";
        }
        cout << "\n";
    }
};

class UndoRedoManager {
    STACK_ARRAY undoStack;
    STACK_ARRAY redoStack;
    int currentValue;

public:
    UndoRedoManager(int initial = 0, int capacity = 50)
        : undoStack(capacity), redoStack(capacity), currentValue(initial) {
        undoStack.push(currentValue);
    }

    void setValue(int nextValue) {
        if (undoStack.full()) {
            cout << "History limit reached; cannot record more states.\n";
            return;
        }
        currentValue = nextValue;
        undoStack.push(currentValue);
        redoStack.clear();
        cout << "Set value -> " << currentValue << "\n";
    }

    void undo() {
        if (undoStack.empty()) {
            cout << "Nothing to undo.\n";
            return;
        }
        int popped = undoStack.findtop();
        undoStack.pop();
        redoStack.push(popped);
        currentValue = undoStack.empty() ? 0 : undoStack.findtop();
        cout << "Undo -> Current value: " << currentValue << "\n";
    }

    void redo() {
        if (redoStack.empty()) {
            cout << "Nothing to redo.\n";
            return;
        }
        int restored = redoStack.findtop();
        redoStack.pop();
        undoStack.push(restored);
        currentValue = restored;
        cout << "Redo -> Current value: " << currentValue << "\n";
    }

    void status() const {
        cout << "Current Value: " << currentValue << "\n";
        undoStack.show("Undo Stack (top to bottom)");
        redoStack.show("Redo Stack (top to bottom)");
        cout << "--------------------------\n";
    }
};

int main() {
    UndoRedoManager editor(10, 20);
    editor.status();

    editor.setValue(25);
    editor.setValue(40);
    editor.status();

    editor.undo();
    editor.undo();
    editor.status();

    editor.redo();
    editor.setValue(99); // Clears redoStack
    editor.status();

    editor.redo(); // Nothing to redo
    return 0;
}
