/*
Saeed 25-CS-005
Lab 04 - Task 2: Doubly list in both directions.

Expected Output:
Forward : 101 105 110 115
Backward: 115 110 105 101
Before 110 is 105, after 110 is 115
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

int main() {
    Node* head   = new Node();
    Node* second = new Node();
    Node* third  = new Node();
    Node* tail   = new Node();

    head->data   = 101; head->prev   = NULL;   head->next   = second;
    second->data = 105; second->prev = head;   second->next = third;
    third->data  = 110; third->prev  = second; third->next  = tail;
    tail->data   = 115; tail->prev   = third;  tail->next   = NULL;

    cout << "Forward :";
    for (Node* t = head; t != NULL; t = t->next) {
        cout << " " << t->data;
    }
    cout << endl;

    cout << "Backward:";
    for (Node* t = tail; t != NULL; t = t->prev) {
        cout << " " << t->data;
    }
    cout << endl;

    cout << "Before " << third->data << " is " << third->prev->data
         << ", after " << third->data << " is " << third->next->data << endl;

    return 0;
}
