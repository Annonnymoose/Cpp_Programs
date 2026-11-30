#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node* next;
    Node(int d)
    {
        data = d;
        next = NULL;
    }
};
class Stack
{
    Node* head = NULL;
    Node* tail = NULL;
public:
    void push(int data)
    {
        Node* tmp = new Node(data);
        if(tail == NULL)
        {
            head = tmp;
            tail = tmp;
        }
        else
        {
            tail -> next = tmp;
            tail = tmp;
        }
    }
    void pop()
    {
        if(tail == NULL)
        {
            cout << "Linked list is empty." << endl;
            return;
        }
        Node* tmp = head;
        Node* prev = NULL;
        while(tmp -> next != NULL)
        {
            prev = tmp;
            tmp = tmp -> next;
        }
        tail = prev;
        delete tmp;
    }
    int top()
    {
        if(tail == NULL)
        {
            return -1;
        }
        return tail -> data;
    }
    int size()
    {
        int cnt = 0;
        Node* tmp = head;
        while(tmp != NULL)
        {
            cnt++;
            tmp = tmp -> next;
        }
        return cnt;
    }
};
int main()
{
    Stack st;
    st.push(1);
    st.push(2);
    st.push(3);
    cout << st.top() << endl;
    st.pop();
    cout << st.top() << endl;
    return 0;
}
