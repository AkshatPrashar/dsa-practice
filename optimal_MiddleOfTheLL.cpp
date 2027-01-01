#include<bits/stdc++.h>
using namespace std;

class node{
    
    public:
    int data;
    node* next;
    node* prev;

    public:
    node(int data1,node* next1,node* prev1){

        data=data1;
        next=next1;
        prev=prev1;

    }

    node(int data1){

        data=data1;
        next=nullptr;
        prev=nullptr;

    }

};

node* optimal_app(node* head){

    node* fast=head;
    node* slow=head;
    if(!(fast->next)) return slow;

    while(fast){

        fast=fast->next;
        if(!fast) break;
        fast=fast->next;
        slow=slow->next;

    }
    return slow;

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

    int pos = 2;

    head = optimal_app(head);

    node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
