#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        char data;
        Node* next;
    
    public:
        Node(char d){
            this->data= d;
            this->next= NULL;
        }
};

void print(Node* &head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
    }cout<<endl;
}

void insertAtBeginning(Node* &head, char d){
    Node* newNode= new Node(d);
    newNode->next= head;
    head= newNode;
}

void deleteNode(Node* head,char given){
    Node* temp= head;
    while(temp->data!=given){
        temp= temp->next;
    }
    Node* toDelete= temp->next;
    temp->next= toDelete->next;
    delete (toDelete);
}

int main(){
    Node* head;

    do{
        cout<<"1. Display"
        cout<<"Enter your choice :"
    }while();
    return 0;
}