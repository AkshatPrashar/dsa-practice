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

// Insert val immediately before the node pointed to by Node.
// head is taken by reference so a front insertion updates the caller.
void insertNode(node*& head, node* Node, int val) {

    if (!Node) return;                      // nothing to insert before

    node* back = Node->prev;
    node* newNode = new node(val, Node, back);

    Node->prev = newNode;

    if (back) back->next = newNode;         // interior insertion
    else      head = newNode;               // Node was the head
}

void printForward(node* head) {
    for (node* t = head; t; t = t->next) cout << t->data << " ";
    cout << "\n";
}

void printBackward(node* head) {
    if (!head) { cout << "\n"; return; }
    node* t = head;
    while (t->next) t = t->next;
    for (; t; t = t->prev) cout << t->data << " ";
    cout << "\n";
}

void freeList(node* head) {
    while (head) { node* nxt = head->next; delete head; head = nxt; }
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

    insertNode(head, head->next->next->next, -1);   // before 40 (interior)
    insertNode(head, head, 5);                      // before the head

    cout << "Forward : "; printForward(head);
    cout << "Backward: "; printBackward(head);

    freeList(head);
    return 0;
}
