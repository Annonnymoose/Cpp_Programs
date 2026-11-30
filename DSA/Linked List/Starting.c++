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


// Insertion at desired position
void insertAtPosition(Node* &tail, Node* &head, int pos, int d)
{
    // if The position is 1(at head):
    if(pos == 1)
    {
        insertAtHead(head, d);
        return;
    }


    // Temp pointer created to keep track of head node and to traverse the LL
    Node* temp = head;
    int cnt = 1;

    while(cnt < pos - 1)
    {
        temp = temp -> next;
        cnt++;
    }


    // If the position is last ( end of the LL )
    // If temp -> next == NULL; It means that currently temp is last node
    if(temp -> next == NULL)
    {
        insertAtTail(tail, d);
        return;
    }


    // Creating a node for d
    Node* NodeToInsert = new Node(d);
    NodeToInsert -> next = temp -> next;
    temp -> next = NodeToInsert;
}



// Deletion of a Node :

// 1. Delete node by a position or
void Delete1(Node* &head, Node* &tail, int pos)
{
    // deleting starting node
    if(pos == 1)
    {
        Node* temp = head;
        head = head -> next;
        // Memory free of the start Node
        temp -> next = NULL;
        delete temp;
    }
    else    // Deleting any middle or last node
    {
        Node* curr = head;
        Node* pre = NULL;

        int cnt = 1;
        while(cnt < pos)
        {
            pre = curr;
            curr = curr -> next;
            cnt++;
        }

        pre -> next = curr -> next;
        if(curr -> next == NULL)       // (!curr -> next) checks if the next node is NULL, indicating last node
        {
            tail = pre;
        }
        curr -> next = NULL;
        delete curr;
    }
}



// Function to print the LL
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

    insertAtPosition(tail, head, 2, 35);
    print(head);

    Delete1(head, tail, 2);
    print(head);
    cout << "tail :" << tail -> data << endl;


    return 0;
}