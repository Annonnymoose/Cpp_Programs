#include<bits/stdc++.h>
using namespace std;

// Circular Queue

class Queue
{
    int *arr;
    int size, front, rear;
    Queue(int n)
    {
        size = n;
        arr = new int[size];
        front = rear = -1;
    }
    bool full()
    {
        if((front == 0 && rear == size -1) || (rear == (front - 1) % (size - 1)))
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    void push(int val)
    {
        if(full())
        {
            cout << "Queue full" << endl;
        }
        else if(front == -1)
        {
            front = rear = 0;
            arr[rear] = val;
        }
        else if(rear == size - 1 && front != 0)
        {
            rear = 0;
            arr[rear] = val;
        }
        else
        {
            rear++;
            arr[rear] = val;
        }
    }
};
int main()
{
    return 0;
}