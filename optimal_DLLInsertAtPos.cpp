#include <iostream>
using namespace std;

class node {
public:
    int data;
    node* next;
    node* prev;

    node(int data1, node* next1, node* prev1)
        : data(data1), next(next1), prev(prev1) {}

    node(int data1)
        : data(data1), next(nullptr), prev(nullptr) {}
};

// Insert val at 0-indexed position pos.
// pos <= 0        -> insert at front
// pos >= length   -> append at the end
node* insertNode(node* head, int pos, int val) {

    node* newNode = new node(val);

    // Case 1: empty list -> the new node is the whole list
    if (!head) return newNode;

    // Case 2: insert at the front -> no predecessor to rewire
    if (pos <= 0) {
        newNode->next = head;
        head->prev    = newNode;
        return newNode;                 // head changes
    }

    // Case 3: walk to the node that will PRECEDE newNode (index pos-1).
    // Stopping when temp->next is null clamps an oversized pos to an append.
    node* temp = head;
    int cnt = 0;
    while (cnt < pos - 1 && temp->next) {
        temp = temp->next;
        cnt++;
    }

    node* front = temp->next;           // may be nullptr if temp is the tail

    newNode->next = front;              // set newNode's links first,
    newNode->prev = temp;               // while front is still reachable
    temp->next    = newNode;
    if (front) front->prev = newNode;   // guard: tail insert has no successor

    return head;                        // head unchanged
}

void printForward(node* head) {
    for (node* t = head; t; t = t->next) cout << t->data << " ";
    cout << "\n";
}

void printBackward(node* head) {
    if (!head) { cout << "\n"; return; }
    node* t = head;
    while (t->next) t = t->next;        // walk to the tail
    for (; t; t = t->prev) cout << t->data << " ";
    cout << "\n";
}

void freeList(node* head) {             // iterative: no stack overflow
    while (head) {
        node* nxt = head->next;
        delete head;
        head = nxt;
    }
}

int main() {

    node* head = new node(10);

    head->next = new node(20);
    head->next->prev = head;

    head->next->next = new node(30);
    head->next->next->prev = head->next;

    head->next->next->next = new node(40);
    head->next->next->next->prev = head->next->next;

    head->next->next->next->next = new node(50);
    head->next->next->next->next->prev = head->next->next->next;

    head = insertNode(head, 0, -1);     // front
    head = insertNode(head, 3, 25);     // middle
    head = insertNode(head, 99, 60);    // past the end -> appended

    cout << "Forward : "; printForward(head);
    cout << "Backward: "; printBackward(head);

    freeList(head);
    return 0;
}
