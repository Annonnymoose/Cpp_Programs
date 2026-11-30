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


// Detection algorithm starts here
bool Detect(Node* head)     // T.C.: O(n)       S.C.: O(n)
{
    if(head == NULL)
    {
        return false;
    }

    map<Node*, bool> visited;
    Node* tmp = head;

    while(tmp != NULL)
    {
        if(visited[tmp])
        {
            cout << "Loop starts from " << tmp -> data << endl;
            return true;
        }
        visited[tmp] = true;
        tmp = tmp -> next;
    }
    return false;
}


Node* FloydCycleDetect(Node* head)
{
    if(head == NULL)
    {
        return NULL;
    }

    Node* slow = head;
    Node* fast = head;

    while(slow != NULL && fast != NULL)
    {
        fast = fast -> next;
        if(fast != NULL)
        {
            fast = fast -> next;
        }
        slow = slow -> next;

        if(slow == fast)
        {
            return slow;
        }
    }
    return NULL;
}

Node* Start(Node* head)     //  Floyd cannot detect the starting point of loop so this does for him
{
    if(head == NULL)
    {
        return NULL;
    }

    Node* Intersect = FloydCycleDetect(head);
    Node* slow = head;

    while(slow != Intersect)
    {
        slow = slow -> next;
        Intersect = Intersect -> next;
    }
    return slow;
}



// Removing loop section starts from here:

void RemoveLoop(Node* head)
{
    if(head == NULL)
    {
        return;
    }

    Node* start = Start(head);
    Node* tmp = start;

    while(tmp -> next != start)
    {
        tmp = tmp -> next;
    }
    tmp -> next = NULL;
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
    insertAtTail(tail, 14);
    insertAtTail(tail, 15);
    insertAtTail(tail, 16);
    print(head);
    tail -> next = head -> next -> next;
    //print(head);// proves that the LL has loop

    if(Detect(head))
    {
        cout << "Cycle is present." << endl;
    }
    else
    {
        cout << "No. Cycle is not present." << endl;
    }

    Node* start = Start(head); // using floyd cycle detect algorithm
    cout << "Cycle is present from " << start -> data << endl;

    RemoveLoop(head);
    print(head);


    return 0;
}