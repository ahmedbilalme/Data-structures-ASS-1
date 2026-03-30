#include<iostream>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int val) {
        data = val;
        next = NULL;
    }
};

class CLL {
    node* head;
    node* tail;

public:
    CLL() {
        head = tail = NULL;
    }

    void insertAtStart(int val) {
        node* newnode = new node(val);

        if (head == NULL) {
            head = tail = newnode;
            tail->next = head;
            return;
        }

        newnode->next = head;
        head = newnode;
        tail->next = head;
    }

    void display() {
        if (head == NULL) return;

        node* temp = head;

        do {
            cout << temp->data << " -> ";
            temp = temp->next;
        } while (temp != head);

        cout << "(back to head)";
    }
};

int main() {
    CLL ll;

    ll.insertAtStart(40);
    ll.insertAtStart(30);
    ll.insertAtStart(20);
    ll.insertAtStart(10);

    ll.display();

    return 0;
}