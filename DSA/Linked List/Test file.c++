#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data = 0;
    Node* next; // address of next node.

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

// Function to print the LL
void print(Node* &head)
{
    if(head == NULL)
    {
        cout << "List is empty" << endl;
        return;
    }

    for (Node *tmp = head; tmp != NULL; tmp = tmp -> next)
    {
        cout << tmp -> data << "\t";
    }
    cout << endl;
}

int main()
{
    // Creating a Node
    Node* node = new Node(10);
    //cout << node -> data << " " << node -> next << endl;
    //cout << "Head :" << head -> data << endl;
    //cout << "Tail :" << tail -> data << endl;



    // Head pointer pointing at the starting position of the LL
    Node* head = node;

    // Tail pointer pointing at the last position of the LL
    Node* tail = node;

    // Some operations on Node
    print(head);
    insertAtHead(head, 12);
    print(head);
    insertAtTail(tail, 22);
    print(head);
    cout << tail -> data << endl;
    if(tail == NULL)
        cout << "Yea" << endl;
    else
        cout << "No" << endl;
    Node* tmp = head;
    while(tmp -> next != NULL)
    {
        cout << tmp -> data << "\t";
        tmp = tmp -> next;
    }
    cout << endl;

    return 0;
}