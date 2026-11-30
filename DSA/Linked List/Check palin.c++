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

void print(Node* head)
{
    if(head == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }
    while(head != NULL)
    {
        cout << head -> data << "\t";
        head = head -> next;
    }
    cout << endl;
}

bool checkPalin(vector<int> arr, int s, int e)
{
    if(s>e)
        return true;

    if(arr[s] != arr[e])
        return false;

    return checkPalin(arr, s + 1, e - 1);
}

bool Palindrome(Node* head) 
{
    vector<int> num;
    while(head != NULL)
    {
        num.push_back(head -> data);
        head = head -> next;
    }
    return checkPalin(num, 0, num.size()-1);
}

int main()
{
    Node* node = new Node(1);
    Node* head = node;
    Node* tail = node;

    insertAtTail(tail, 2);
    insertAtTail(tail, 1);
    insertAtTail(tail, 2);
    insertAtTail(tail, 1);
    print(head);

    if(Palindrome(head))
    {
        cout << "Yes the LL is Palindrome" << endl;
    }
    else
    {
        cout << "No" << endl;
    }
    delete node;
    return 0;
}