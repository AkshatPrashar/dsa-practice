#include <bits/stdc++.h>
using namespace std;

class node {

public:
    int data;
    node *next;

    node(int data) {
        this->data = data;
        this->next = NULL;
    }
};

// YOU WRITE THIS FUNCTION
node* deleteNode(node* head, int pos) {

    if(head==NULL) return NULL;

    if(pos<0) return head;

    if(pos==0){

        node* temp=head;
        head=head->next;
        delete temp;
        return head;

    }

    node* temp=head;
    node* prev=NULL;
    int cnt=-1;

    while(temp){

        cnt++;
        if(cnt==pos){

            prev->next=temp->next;
            delete temp;
            break;

        }

        prev=temp;
        temp=temp->next;

    }

    return head;

}


int main() {

    // Create linked list
    node* head = new node(10);
    head->next = new node(20);
    head->next->next = new node(30);
    head->next->next->next = new node(40);
    head->next->next->next->next = new node(50);

    // Position to delete (0-indexed)
    int pos = 2;

    // Call your function
    head = deleteNode(head, pos);

    // Print linked list
    node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
