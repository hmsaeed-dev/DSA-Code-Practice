/*
Saeed 25-CS-005
Lab 04 - Task 1: Singly list of five students.

Expected Output:
101 -> 105 -> 110 -> 115 -> 120 -> NULL
Third node: 110
*/

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head   = new Node();
    Node* second = new Node();
    Node* third  = new Node();
    Node* fourth = new Node();
    Node* fifth  = new Node();

    head->data   = 101;
    second->data = 105;
    third->data  = 110;
    fourth->data = 115;
    fifth->data  = 120;

    head->next   = second;
    second->next = third;
    third->next  = fourth;
    fourth->next = fifth;
    fifth->next  = NULL;

    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;

    cout << "Third node: " << head->next->next->data << endl;

    return 0;
}
