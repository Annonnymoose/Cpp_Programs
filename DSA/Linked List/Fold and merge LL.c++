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
void insertAtHead(Node* &head,Node* &tail, int d)
{
    Node* temp = new Node(d);
    if(head == NULL)
    {
        head = temp;
        tail = temp;
    }
    // Creating New Node
    else
    {
        temp -> next = head;
        head = temp;
    }
}


// Insertion at the last/end
void insertAtTail(Node* &head,Node* &tail, int d)
{
    Node* temp = new Node(d);
    if(tail == NULL)
    {
        tail = temp;
        head = temp;
    }
    else
    {
        tail -> next = temp;
        tail = temp;
    }
}

void print(Node* head)
{
    Node* tmp = head;
    while(tmp != NULL)
    {
        cout << tmp -> data << endl;
        tmp = tmp -> next;
    }
    cout << endl;
}


void Fold(Node* head, int n) {
    vector<int> ans(n);
    for (int i = 0; head != NULL; i++) {
        ans[i] = head->data;
        head = head->next;
    }
    for (int i = 0; i < n; i++) {
        cout << ans[i] << "\t";
    }
    cout << endl;

    int i = (n / 2) - 1, j = (n / 2);
    Node *head3 = NULL;
    Node *tail3 = NULL;
    while (i >= 0 && j < n) {
        insertAtTail(head3, tail3, ans[i] * ans[j]);
        cout << ans[i] * ans[j] << "\t";
        i--;
        j++;
    }

    while(j < n)
    {
        insertAtTail(head3,tail3, ans[j]);
        j++;
    }
    cout << endl;
    Node *tmp = head3;
    while (tmp != NULL) {
        cout << tmp->data << "\t";
        tmp = tmp->next;
    }
    cout << endl;
}

int Nodelen(Node* head)
{
    int cnt = 0;
    while(head != NULL)
    {
        cnt++;
        head = head -> next;
    }
    return cnt;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    insertAtHead(head, tail, 3);
    insertAtTail(head, tail, 10);
    insertAtTail(head, tail, 24);
    insertAtTail(head, tail, -1);    // output: 4, 10, 18;
    insertAtTail(head, tail, 2); 



    print(head);
    int ln = Nodelen(head);
    cout << ln << endl;

    Fold(head, ln);



    return 0;
}