#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    Node(int val){
        data =val;
        next =NULL;
    }
};

class LinkedList{
    Node* head;
public:
    LinkedList(){
        head =NULL;
    }

    void insertAtBeginning(int val){
        Node* newNode=new Node(val);
        newNode->next=head;
        head=newNode;
    }

    void insertAtEnd(int val){
        Node* newNode=new Node(val);
        if(!head){
            head=newNode;
            return;
        }
        Node* temp=head;
        while(temp->next) temp=temp->next;
        temp->next=newNode;
    }

    void deleteValue(int val){
        if(!head){
            cout<<"List is empty."<<endl;
            return;
        }
        if(head->data==val){
            Node* temp=head;
            head =head->next;
            delete temp;
            cout<<"Deleted "<< val <<endl;
            return;
        }
        Node* temp = head;
        while(temp->next && temp->next->data!= val){
            temp =temp->next;
        }
        if(temp->next){
            Node* delNode=temp->next;
            temp->next=delNode->next;
            delete delNode;
            cout<<"Deleted "<<val<<endl;
        } else{
            cout<<"Value not found"<<endl;
        }
    }

    void insertAtPosition(int pos, int val){
        if(pos<1){
            cout<<"Position should be >= 1."<<endl;
            return;
        }
        if(pos==1){
            insertAtBeginning(val);
            return;
        }
        Node* newNode =new Node(val);
        Node* temp =head;
        for(int i=1; temp!=NULL && i<pos-1; i++){
            temp =temp->next;
        }
        if (!temp){
            cout<<"Position out of range.\n";
            delete newNode;
            return;
        }
        newNode->next =temp->next;
        temp->next =newNode;
    }

    void display(){
        if(!head){
            cout<<"List is empty."<<endl;
            return;
        }
        Node* temp=head;
        cout<<"List elements: ";
        while (temp){
            cout<<temp->data<<" ";
            temp =temp->next;
        }
        cout <<endl;
    }

    int size(){
        int count= 0;
        Node* temp= head;
        while(temp){
            count++;
            temp=temp->next;
        }
        return count;
    }
};

int main(){
    LinkedList list;
    int choice,value,pos;

    do{
        cout<<endl<<"--- Singly Linked List Menu ---"<<endl;
        cout<<"1. Insert at Beginning"<<endl;
        cout<<"2. Insert at End"<<endl;
        cout<<"3. Delete"<<endl;
        cout<<"4. Display List"<<endl;
        cout<<"5. Size of List"<<endl;
        cout<<"6. Insert at Position"<<endl;
        cout<<"7. Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){
            case 1:cout<<"Enter value: ";
                   cin>>value;
                   list.insertAtBeginning(value);
                   break;
                   
            case 2:cout<<"Enter value: ";
                   cin>>value;
                   list.insertAtEnd(value);
                   break;
                
            case 3:cout<<"Enter value to delete: ";
                   cin>>value;
                   list.deleteValue(value);
                   break;

            case 4:list.display();
                   break;
            case 5:cout<<"Size of list: "<<list.size() <<endl;
                   break;
            case 6:
                cout<<"Enter position: ";
                cin>>pos;
                cout<<"Enter value: ";
                cin>>value;
                list.insertAtPosition(pos, value);
                break;
            case 7:cout<<"Exiting..."<<endl;
                   break;
            default:cout <<"Invalid choice."<<endl;
        }
    }while(choice!=7);

    return 0;
}
