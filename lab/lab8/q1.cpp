#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int d){
            this->data= d;
            this->next= NULL;
        }
};

void print(Node* &head){
    Node* temp= head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp= temp->next;
    }cout<<endl;
}

void insertAtTail(Node* &tail, int d){
    Node* temp= new Node(d);
    tail->next= temp;
    tail= temp;
}

Node* middleNode(Node* &head){
    Node* slow= head;
    Node* fast= head;
    while(fast!=NULL && fast->next!=NULL){
        fast= fast->next->next;
        slow= slow->next;
    }
    return slow;
}

int main(){
    Node* node1= new Node(1);
    Node* head= node1;
    Node* tail= node1;
    insertAtTail(tail,2);
    insertAtTail(tail,3);
    insertAtTail(tail,4);
    insertAtTail(tail,5);
    print(head);
    Node* ans1=middleNode(head);
    print(ans1);
    cout<<endl;

    Node* node2= new Node(1);
    Node* head2= node2;
    Node* tail2= node2;
    insertAtTail(tail2,2);
    insertAtTail(tail2,3);
    insertAtTail(tail2,4);
    insertAtTail(tail2,5);
    insertAtTail(tail2,6);
    print(head2);
    Node* ans2=middleNode(head2);
    print(ans2);

    
    return 0;
}