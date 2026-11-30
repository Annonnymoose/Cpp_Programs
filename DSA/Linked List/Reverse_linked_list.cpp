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
};


// Insert at the head/start
void insertAtHead(Node* &head, int d)
{
    // Creating New Node
    Node* temp = new Node(d);
    if(head == NULL)
    {
        head = temp;
        return;
    }
    temp -> next = head;
    head = temp;
}


// Insertion at the last/end
void insertAtTail(Node* &head, Node* &tail, int d) 
{
    if (tail == NULL) 
    {
        Node* temp = new Node(d);
        head = temp;
        tail = temp;
        return;
    }
    Node* temp = new Node(d);
    tail->next = temp;
    tail = temp;
}


Node *Reverse(Node* &head)
{
    Node *curr = head;
    Node *prev = NULL;
    Node *frwd = NULL; 
    while(curr != NULL)
    {
        frwd = curr->next;
        curr -> next = prev;
        prev = curr;
        curr = frwd; 
    }
    return prev;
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
    Node *head = NULL;
    Node *tail = NULL;
    for (int i = 0; i < 5; i++)
    {
        int val;
        cin >> val;
        insertAtTail(head, tail, val);
    }
    cout << "normal linked list" << endl;
    print(head);
    Node *rev = Reverse(head);
    cout << "Reversed LInked list" << endl;
    print (rev);
    return 0;
}


