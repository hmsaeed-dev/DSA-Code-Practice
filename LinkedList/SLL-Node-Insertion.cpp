//! Insertion of Node at nth place

#include <iostream>
using namespace std;

class NODE {
public:
    int data;
    NODE *link;

    NODE(int value) {
        data = value;
        link = nullptr;
    }
};

class LINKEDLIST {
    NODE *head;

public:
    LINKEDLIST() {
        head = nullptr;
    }

    // Destructor to free heap memory
    ~LINKEDLIST() {
        NODE *curr = head;
        while (curr != nullptr) {
            NODE *nextNode = curr->link;
            delete curr;
            curr = nextNode;
        }
        head = nullptr;
    }

    // Insert at 1-based index (pos: 1 = head)
    void insert_at(int pos, int val) {
        if (pos < 1) {
            cout << "Invalid position! Position must be >= 1." << endl;
            return;
        }

        NODE *NewNode = new NODE(val);

        // Case 1: Insert at the beginning (head)
        if (pos == 1) {
            NewNode->link = head;
            head = NewNode;
            return;
        }

        // Case 2: Traverse to (pos - 1)th node
        NODE *temp = head;
        for (int i = 1; i < (pos - 1) && temp != nullptr; i++) {
            temp = temp->link;
        }

        // Boundary check: pos is out of bounds
        if (temp == nullptr) {
            cout << "Position out of bounds! Cannot insert." << endl;
            delete NewNode;
            return;
        }

        // Step 1: Link new node to successor
        NewNode->link = temp->link;
        // Step 2: Link predecessor to new node
        temp->link = NewNode;
    }

    void print() {
        NODE *temp = head;
        while (temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->link;
        }
        cout << "NULL" << endl;
    }
};

int main() {
    LINKEDLIST list;

    // Seed initial nodes
    list.insert_at(1, 10);
    list.insert_at(2, 20);
    list.insert_at(3, 40);

    cout << "Initial list:" << endl;
    list.print();

    int position;
    int value;

    cout << "\nEnter node value: ";
    cin >> value;
    cout << "At which position (1-based index): ";
    cin >> position;

    list.insert_at(position, value);

    cout << "\nList after insertion:" << endl;
    list.print();

    return 0;
}
