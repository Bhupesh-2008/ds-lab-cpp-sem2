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

void insertAtTail(Node* &tail, int d){
    Node* temp= new Node(d);
    tail->next= temp;
    tail= temp;
}

int isFound(Node* &head, char key){
    Node* temp= head;
    int cnt=1;
    while(temp!=NULL){
        if(temp->data==key) return cnt;
        cnt++;
        temp= temp->next;
    }
    return 0;
}

bool Found(Node* &head, char key){
    Node* temp= head;
    while(temp!=NULL){
        if(temp->data==key) return true;
        temp= temp->next;
    }
    return false;
}

int main(){
    Node* node1= new Node(0);
    Node* head= node1;
    Node* tail= node1;
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        char x; cin>>x;
        insertAtTail(tail,x);
    }
    head= head->next;
    char key;
    cin>>key;

    if(Found(head, key)){
        cout<<key<<endl;
        cout<<isFound(head, key);
    }else{
        cout<<" Not found";
    }
    return 0;
}