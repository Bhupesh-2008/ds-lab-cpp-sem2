#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int d){
            this->data= d;
            this->next=NULL;
        }
};

void print(Node* &head){
    Node* temp= head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp= temp->next;
    }cout<<endl;
}

void insertAtEnd(Node* &tail, int d){
    Node* temp= new Node(d);
    tail->next= temp;
    tail= temp;
}

void insertAtBeginning(Node* &head, int d){
    Node* temp= new Node(d);
    temp->next= head;
    head= temp;
}

void insertAtPosition(Node* &head, Node* &tail, int pos, int d){
    Node* curr= head;
    while(curr->data!=pos){
        curr= curr->next;
    }
    Node* forw= curr->next;
    Node* newnode= new Node(d);

    curr->next= newnode;
    if(forw!=NULL){
        newnode->next= forw;
    }

}

int main(){
    Node* node1= new Node(0);
    Node* head= node1;
    Node* tail= node1;
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        int x; cin>>x;
        insertAtEnd(tail,x);
    }
    head= head->next;

    int beginning=0; cin>>beginning;
    int end=0; cin>>end;
    int node=0; cin>>node;
    int newnode=0; cin>>newnode;

    insertAtBeginning(head, beginning);
    print(head);

    insertAtEnd(tail,end);
    print(head);

    insertAtPosition(head, tail,node, newnode);
    print(head);

    return 0;
    
}