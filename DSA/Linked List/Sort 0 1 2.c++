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
void insertAtTailNewOne(Node* &tail, Node* node)
{
    tail -> next = node;
    tail = node;
}

void insertAtTail(Node* &tail, int d)
{
    Node* temp = new Node(d);
    tail -> next = temp;
    tail = temp;
}

void Sort1(Node* head)
{   // Approach 1
    int zeroCount = 0, OneCount = 0, twoCount = 0;
    Node* tmp = head;
    while(tmp != NULL)
    {
        if(tmp -> data == 0)
        {
            zeroCount++;
        }
        else if(tmp -> data == 1)
        {
            OneCount++;
        }
        else if(tmp -> data == 2)
        {
            twoCount++;

        }
        tmp = tmp -> next;
    }
    tmp = head;
    while(tmp != NULL)
    {
        if(zeroCount != 0)
        {
            tmp -> data = 0;
            zeroCount--;
        }
        else if(OneCount != 0)
        {
            tmp -> data = 1;
            OneCount--;
        }
        else if(twoCount != 0)
        {
            tmp -> data = 2;
            twoCount--;
        }
        tmp = tmp -> next;
    }
}

void Sort2(Node* &head)
{
    Node* zh = new Node(-1);
    Node* zt = zh;
    Node* OH = new Node(-1);
    Node* OT = OH;
    Node* TH = new Node(-1);
    Node* TT = TH;

    Node* tmp = head;

    // Created a separated list of 0 1 2
    while(tmp != NULL)
    {
        if(tmp -> data == 0)
        {
            insertAtTailNewOne(zt, tmp);
        }
        if(tmp -> data == 1)
        {
            insertAtTailNewOne(OT, tmp);
        }
        if(tmp -> data == 2)
        {
            insertAtTailNewOne(TT, tmp);
        }
        tmp = tmp -> next;
    }

    // Merging all those list into one
    if(OH -> next != NULL)
    {
        zt -> next = OH -> next;
    }
    else
    {
        zt -> next  = TH -> next;
    }

    OT -> next = TH -> next;
    TT -> next = NULL;

    head = zh -> next;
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
    Node* node = new Node(1);
    Node* head = node;
    Node* tail = node;
    insertAtTail(tail, 0);
    insertAtTail(tail, 1);
    insertAtTail(tail, 2);
    insertAtTail(tail, 2);
    print(head);
    Sort1(head);
    Sort2(head);
    print(head);

    return 0;
}