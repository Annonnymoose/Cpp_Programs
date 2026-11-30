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
void print_vector(vector<int> v)
{
    cout << "Printing vector" << endl;
    for(int i = 0; i<v.size(); i++)
    {
        cout << v[i] << "\t";
    }
    cout << endl;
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

Node* Rev(Node* &head, int k)
{
    int start = 1;
    Node *curr = head;
    Node *prev = NULL;
    Node *frwd = NULL; 
    while(curr != NULL && start < k)
    {
        frwd = curr->next;
        curr -> next = prev;    
        prev = curr;
        curr = frwd; 
        start++;
    }
}

int main()
{
    Node *head = NULL;
    Node *tail = NULL;
    insertAtTail(head, tail, 1);
    insertAtTail(head, tail, 2);
    insertAtTail(head, tail, 3);
    insertAtTail(head, tail, 4);
    insertAtTail(head, tail, 5);


    cout << "normal linked list" << endl;
    print(head);
    
    Node *swap;
    return 0;
}


