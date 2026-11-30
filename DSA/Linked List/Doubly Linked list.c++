#include<bits/stdc++.h>
using namespace std;


class Node
{
public:
    int data;
    Node* prev;
    Node* next;

    Node(int d)
    {
        this -> data = d;
        this -> prev = NULL;
        this -> next = NULL;
    }

    ~Node()
    {
        int val = this -> data;
        if(next != NULL)
        {
            delete next;
            next = NULL;
        }
        cout << "Memory freed for node with data: " << val << endl;
    }
};


int getLength(Node* &head)
{
    int len = 0;
    Node* tmp = head;
    while (tmp != NULL)
    {
        len++;
        tmp = tmp -> next;
    }
    return len;
}

void InsertAtHead(Node* &tail, Node* &head, int d)
{
    // In case there is no Node in the beginning
    if(head == NULL)
    {
        Node* tmp = new Node(d);
        head = tmp;
        tail = tmp;
    }
    else        // if There is already a Node in the LL
    {
        Node* tmp = new Node(d);
        tmp -> next = head;
        head -> prev = tmp;
        head = tmp;
    }
}

void InsertAtTail(Node* &tail, Node* &head, int d)
{
    // In case there is no Node in the beginning
    if(tail == NULL)
    {
        Node* tmp = new Node(d);
        tail = tmp;
        head = tmp;
    }
    else        // if There is already a Node in the LL
    {
        Node* tmp = new Node(d);
        tail -> next = tmp;
        tmp -> prev = tail;
        tail = tmp;
    }
}

void InsertAtPosition(Node* &tail, Node* &head, int pos, int d)
{
    if(pos == 1)
    {
        InsertAtHead(tail, head, d);
        return;
    }

    Node* tmp = head;
    int cnt = 1;

    // pos-1 because we have to insert the node at (let say 2) so tmp has to stop after one iteration
    while(cnt < pos-1)
    {
        tmp = tmp -> next;
        cnt ++;
    }

    // If the tmp (current node) is the last node
    if(!tmp -> next)     // same as tmp -> next == NULL
    {
        InsertAtTail(tail, head, d);
        return;
    }

    Node* NodeToInsert = new Node(d);
    NodeToInsert -> next = tmp -> next;
    tmp -> next -> prev = NodeToInsert;
    tmp -> next = NodeToInsert;
    NodeToInsert -> prev = tmp;

    if(tmp -> next == NULL)       // (!curr -> next) checks if the next node is NULL, indicating last node
    {
        tail = tmp;
    }
}

void Delete(Node* &head, Node* &tail, int pos)
{
    if(pos == 1)
    {
        Node* tmp = head;
        tmp -> next -> prev = NULL;
        head = tmp -> next;
        tmp -> next = NULL;
        delete tmp;
    }
    else
    {
        Node* curr = head;
        Node* prev = NULL;

        int cnt = 1;
        while(cnt < pos)
        {
            prev = curr;
            curr = curr -> next;
            cnt++;
        }

        // If deleting the last position
        if(!curr -> next)
        {
            tail = prev;
        }

        // If deleting the last position
        curr -> prev = NULL;
        prev -> next = curr -> next;
        if(curr -> next)
        {
            curr -> next -> prev = prev;
        }
        curr -> next = NULL;

    }
}

void print(Node* &head)
{
    Node* temp = head;
    while(temp != NULL)
    {
        cout << temp -> data  << "\t";
        temp = temp -> next;
    }
    cout << endl;
}

int main()
{
    Node* node = new Node(10);
    Node* head = node;
    Node* tail = node;
    print(head);
//    int len = getLength(head);

    InsertAtTail(tail, head, 12);
    InsertAtTail(tail, head, 13);
    InsertAtPosition(tail, head,4, 14);
    InsertAtTail(tail, head, 15);
    print(head);

    cout << "Head = " << head -> data << endl << "Tail : " << tail -> data << endl;

    Delete(head, tail, 5);
    print(head);

    cout << "Head = " << head -> data << endl << "Tail : " << tail -> data << endl;
    return 0;
}