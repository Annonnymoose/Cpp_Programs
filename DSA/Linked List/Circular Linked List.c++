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

void InsertNode(Node* &tail, int ele, int d)
{
    // If empty list
    if(tail == NULL)
    {
        Node* NewNode = new Node(d);
        tail = NewNode;
        NewNode -> next = NewNode;
    }
    // Non-Empty list; Assuming that at least one Node is present
    else
    {
        Node* curr = tail;
        // If element found then curr (pointer) will be pointing to that element Node.
        while(curr -> data != ele)
        {
            curr = curr -> next;
        }

        Node* tmp = new Node(d);
        tmp -> next = curr -> next;
        curr -> next = tmp;

    }
}

void Delete(Node* &tail, int d, int ele)
{
    Node* curr = tail;
    Node* prev = NULL;
}

void print(Node* tail)
{
    Node* tmp = tail;
    do
    {
        cout << tail -> data << "\t";
        tail = tail -> next;
    }while(tail != tmp);
    cout << endl;
}

int main()
{
    Node* tail = NULL;
    InsertNode(tail, 5, 3);
    print(tail);
    InsertNode(tail, 3, 5);
    InsertNode(tail, 5, 7);
    InsertNode(tail, 7, 9);
    InsertNode(tail, 5, 6);
    print(tail);


    return 0;
}