#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node* next;

        Node(int d){
            this->data=d;
            this->next=NULL;
        }
};

void print(Node* &head){
    Node*temp= head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp= temp->next;
    } cout<<endl;
}

void insertAtTail(Node* &tail, int d){
    Node* temp= new Node(d);
    tail->next= temp;
    tail= temp;
}

bool check(Node* &head){
    if(head==NULL) return false;
    Node* temp= head;
    map<Node*,bool>visited;

    while(temp!=NULL){
        if(visited[temp]== true){
            return true;
        }
        visited[temp]=true;
        temp= temp->next;
    }

    return false;
}
int main(){
    Node* node1= new Node(3);
    Node* head= node1;
    Node* tail= node1;
    
    insertAtTail(tail,2);
    insertAtTail(tail,0);
    insertAtTail(tail,4);
    int pos=0; 
    cin>>pos;

    if(pos!=-1){  
        Node* temp=head;
        int cnt=0;
        while(cnt!=pos){
            temp=temp->next;
            cnt++;
        }
        tail->next=temp;
    }

    cout<<(check(head)?"true":"false");
    return 0;
}

