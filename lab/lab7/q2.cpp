#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;
    Node(int val) {
        data = val;
        prev = nullptr;
        next = nullptr;
    }
};

class DoublyLinkedList {
    Node* head;
public:
    DoublyLinkedList() {
        head = nullptr;
    }

    void insertAtBeginning(int val) {
        Node* newNode = new Node(val);
        if (head) {
            newNode->next = head;
            head->prev = newNode;
        }
        head = newNode;
    }

    void insertAtEnd(int val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = newNode;
        newNode->prev = temp;
    }

    void insertAtPosition(int pos, int val) {
        if (pos < 1) {
            cout << "Position should be >= 1." << endl;
            return;
        }
        if (pos == 1) {
            insertAtBeginning(val);
            return;
        }
        Node* temp = head;
        for (int i = 1; temp && i < pos - 1; i++) {
            temp = temp->next;
        }
        if (!temp) {
            cout << "Position out of range." << endl;
            return;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        newNode->prev = temp;
        if (temp->next) temp->next->prev = newNode;
        temp->next = newNode;
    }

    void deleteAtBeginning() {
        if (!head) {
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        head = head->next;
        if (head) head->prev = nullptr;
        delete temp;
        cout << "Deleted node at beginning." << endl;
    }

    void deleteAtEnd() {
        if (!head) {
            cout << "List is empty." << endl;
            return;
        }
        if (!head->next) {
            delete head;
            head = nullptr;
            cout << "Deleted last node." << endl;
            return;
        }
        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->prev->next = nullptr;
        delete temp;
        cout << "Deleted node at end." << endl;
    }

    void deleteAtPosition(int pos) {
        if (pos < 1 || !head) {
            cout << "Invalid position or empty list." << endl;
            return;
        }
        if (pos == 1) {
            deleteAtBeginning();
            return;
        }
        Node* temp = head;
        for (int i = 1; temp && i < pos; i++) {
            temp = temp->next;
        }
        if (!temp) {
            cout << "Position out of range." << endl;
            return;
        }
        if (temp->prev) temp->prev->next = temp->next;
        if (temp->next) temp->next->prev = temp->prev;
        delete temp;
        cout << "Deleted node at position " << pos << "." << endl;
    }

    void display() {
        if (!head) {
            cout << "List is empty." << endl;
            return;
        }
        Node* temp = head;
        cout << "List elements: ";
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    int size() {
        int count = 0;
        Node* temp = head;
        while (temp) {
            count++;
            temp = temp->next;
        }
        return count;
    }
};

int main() {
    DoublyLinkedList list;
    int choice, value, pos;

    do {
        cout << endl << "--- Doubly Linked List Menu ---" << endl;
        cout << "1. Insert at Beginning" << endl;
        cout << "2. Insert at End" << endl;
        cout << "3. Insert at Position" << endl;
        cout << "4. Delete at Beginning" << endl;
        cout << "5. Delete at End" << endl;
        cout << "6. Delete at Position" << endl;
        cout << "7. Display List" << endl;
        cout << "8. Size of List" << endl;
        cout << "9. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                list.insertAtBeginning(value);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> value;
                list.insertAtEnd(value);
                break;
            case 3:
                cout << "Enter position: ";
                cin >> pos;
                cout << "Enter value: ";
                cin >> value;
                list.insertAtPosition(pos, value);
                break;
            case 4:
                list.deleteAtBeginning();
                break;
            case 5:
                list.deleteAtEnd();
                break;
            case 6:
                cout << "Enter position: ";
                cin>>pos;
                list.deleteAtPosition(pos);
                break;
            case 7:
                list.display();
                break;
            case 8:
                cout<<"Size of list: "<<list.size()<<endl;
                break;
            case 9:
                cout<<"Exiting..."<<endl;
                break;
            default:
                cout<<"Invalid choice."<<endl;
        }
    } while(choice!=9);

    return 0;
}
