/*
Saeed 25-CS-005
Lab 04 - Task 3: Circular list and the missing NULL.

Expected Output:
One round: 101 105 110 115
10 steps : 101 105 110 115 101 105 110 115 101 105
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

    head->data   = 101;
    second->data = 105;
    third->data  = 110;
    fourth->data = 115;

    head->next   = second;
    second->next = third;
    third->next  = fourth;
    fourth->next = head; // Circular link: last node points back to head

    // (a) One full round with a do-while loop
    cout << "One round:";
    Node* temp = head;
    do {
        cout << " " << temp->data;
        temp = temp->next;
    } while (temp != head);
    cout << endl;

    // (b) Walk exactly 10 steps with a for loop
    cout << "10 steps :";
    temp = head;
    for (int i = 0; i < 10; i++) {
        cout << " " << temp->data;
        temp = temp->next;
    }
    cout << endl;

    return 0;
}

/*
(c) Explanation:
- while (temp != NULL) would never stop because no node's next pointer is NULL;
  the last node points back to head, so temp keeps looping around the circle forever.
- To turn it into a singly linked list, change the single line:
  `fourth->next = head;` to `fourth->next = NULL;`.
*/
