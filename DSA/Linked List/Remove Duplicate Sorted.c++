#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data = 0;
    Node* next = NULL; // address of next node.

    // constructor
    Node(int data)
    {
        this -> data = data;
        this ->next = NULL;
    }

    ~Node()
    {
        int value = this -> data;
        if(this -> next != NULL)
        {
            delete next;
            this -> next = NULL;
        }
        cout << "Memory is freed for node with data: " << value << endl;
    }
};


// Insert at the head/start
void insertAtHead(Node* &head, int d)
{
    // Creating New Node
    Node* temp = new Node(d);
    temp -> next = head;
    head = temp;
}


// Insertion at the last/end
void insertAtTail(Node* &tail, int d)
{
    Node* temp = new Node(d);
    tail -> next = temp;
    tail = temp;
}

void RemoveDuplicate(Node* head)
{
    if(head == NULL)
        return;

    Node* curr = head;

    while(curr != NULL)
    {
        if((curr -> next != NULL) && curr -> data == curr -> next -> data)
        {
            Node* nextNode = curr -> next -> next;
            Node* toDelete = curr -> next;
            toDelete -> next = NULL;
            curr -> next = nextNode;
        }
        else
        {
            curr = curr -> next;
        }
    }
}

void print(Node* &head)
{
    if(head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    Node* temp = head;

    while(temp != NULL)
    {
        cout << temp -> data << "\t";
        temp = temp -> next;
    }
    cout << endl;
}

int main()
{
    Node* node = new Node(10);
    Node* head = node;
    Node* tail = node;

    insertAtTail(tail, 12);
    insertAtTail(tail, 12);
    insertAtTail(tail, 13);
    insertAtTail(tail, 13);
    insertAtTail(tail, 14);
    insertAtTail(tail, 14);
    print(head);
    RemoveDuplicate(head);
    print(head);
    return 0;
}