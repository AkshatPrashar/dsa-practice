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

node* brute_app(node* head){

    node* low=head;
    node* high=head;

    while(high->next) high=high->next;

    while(low!=high && low->prev!=high){

        int temp=low->data;
        low->data=high->data;
        high->data=temp;

        low=low->next;
        high=high->prev;

    }

    return head;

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

    head = brute_app(head);

    node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
