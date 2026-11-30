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

Node* solve(Node* head1, Node* head2)
{
    Node* curr1 = head1;
    Node* next1 = curr1 -> next;
    Node* curr2 = head2;
    Node* next2 = curr2 -> next;

    while(next1 != NULL && curr2 != NULL)
    {
        if(curr1 -> data <= curr2 -> data && curr2 -> data <= next1 -> data)
        {
            // Adding the node into the list
            curr1 -> next = curr2;
            next2 = curr2 -> next;
            curr2 -> next = next1;
            // Updating the pointers
            curr1 = curr2;
            curr2 = next2;
        }
        else
        {
            curr1 = next1;
            next1 = next1 -> next;
            if(next1 == NULL)
            {
                curr1 -> next = curr2;
                return head1;
            }
        }
    }
    return head1;
}

Node* MergeSorted(Node* head1, Node* head2)
{
    if(head1 == NULL)
    {
        return head2;
    }
    if(head2 == NULL)
    {
        return head1;
    }

    if(head1 -> data <= head2 -> data)
    {
         return solve(head1, head2);
    }
    else
    {
        return solve(head2, head1);
    }
}

int main()
{
    Node* node1 = new Node(10);
    Node* node2 = new Node(12);

    Node* head1 = node1;
    Node* head2 = node2;
    Node* tail1 = node1;
    Node* tail2 = node2;

    insertAtTail(tail1, 13);
    insertAtTail(tail1, 15);

    insertAtTail(tail2, 14);
    insertAtTail(tail2, 15);

    print(head1);
    print(head2);

    Node* newHead = MergeSorted(head1, head2);

    print(newHead);

    return 0;
}
