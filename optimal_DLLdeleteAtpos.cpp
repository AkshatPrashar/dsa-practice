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

node* deleteNode(node* head,int pos){

    if(!head || !(head->next)) return nullptr;

    int cnt=-1;
    node* temp=head;

    while(temp){

        cnt++;
        if(cnt==pos) break;

        temp=temp->next;

    }

    node* back=temp->prev;
    node* front=temp->next;

    if(!back){

        back=head;
        head=head->next;
        back->next=nullptr;
        head->prev=nullptr;
        delete back;
        return head;

    }
    else if(!front){

        temp->prev=nullptr;
        back->next=nullptr;
        delete temp;
        return head;

    }

    back->next=front;
    front->prev=back;
    temp->next=nullptr;
    temp->prev=nullptr;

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

    head = deleteNode(head, pos);

    node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}
