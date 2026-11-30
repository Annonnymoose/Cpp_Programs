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
    if(head == NULL)
    {
        Node* tmp = new Node(d);
        head = tmp;
        return;
    }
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
    map<Node*, bool> seen;
    Node* curr = head;
    while(curr != NULL)
    {
        Node* tmp = curr;
        while(tmp -> next != NULL)
        {
            if(curr -> data == tmp -> next -> data)
            {
                cout << curr -> data << " " << tmp -> data << endl;
                Node* toDel = tmp -> next;
                tmp -> next = tmp -> next -> next;
                delete toDel;
            }
            else
            {
                tmp = tmp -> next;
            }
        }
        curr = curr -> next;
    }
}

void RD(Node* head)
{
    if(head == NULL)
    {
        return;
    }
    map<int, bool> seen;
    Node* curr = head;
    Node* prev = NULL;
    Node* tmp = NULL;

    while(curr != NULL)
    {
        if(seen[curr -> data])
        {
            tmp = curr;
            prev -> next = curr -> next;
            prev = curr;
            curr = curr -> next;
            delete tmp;
        }
        else
        {
            seen[curr -> data] = true;
            prev = curr;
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
    insertAtTail(tail, 13);
    insertAtTail(tail, 12);
    insertAtTail(tail, 14);
    insertAtTail(tail, 14);
    print(head);
    RemoveDuplicate(head);
    print(head);
//    delete head;
    return 0;
}