#include<bits/stdc++.h>
using namespace std;

// Queue (simple)
class Queue
{
    int *arr;
    int front, rear, size;

public:
    Queue(int n)
    {
        size = n;
        arr = new int[size];
        front = 0;
        rear = 0;
    }
    ~Queue()
    {
        delete[] arr;
    }

    void push(int val)
    {
        if(rear == size)
        {
            cout << "Queue Full" << endl;
        }
        else
        {
            arr[rear] = val;
            rear++;
        }
    }
    int pop()
    {
        if(front == rear)
        {
            cout << "Queue Empty" << endl;
            return -1;
        }
        else
        {
            int ans = arr[front];
            arr[front] = -1;
            front++;
            if(front == rear)
            {
                front = 0;
                rear = 0;
            }
            return ans;
        }
    }

    int top()
    {
        if(front == rear)
        {
            return -1;
        }
        else
        {
            return arr[front];
        }
    }
    bool empty()
    {
        if(front == rear)
            return true;

        return false;
    }
};

int main()
{
    Queue q(5);
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    cout << q.top() << endl;
    q.pop();
    cout << q.top() << endl;

    bool empty = q.empty();
    cout << empty << endl;
    return 0;
}