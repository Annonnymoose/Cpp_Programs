#include<bits/stdc++.h>
using namespace std;

// Stacks implementation using array

class Stack
{
public:
    int *arr;
    int top;
    int size;

    Stack(int size)
    {
        this -> size = size;
        top = -1;
        arr = new int[size];
    }

    ~Stack()
    {
        delete[] arr;
    }

    void push(int val)
    {
        if(size - top > 1)
        {
            top++;
            arr[top] = val;
        }
        else
        {
            cout << "Stack Overflow" << endl;
        }
    }

    void pop()
    {
        if(top >= 0)
        {
            top--;
        }
        else
        {
            cout << "Stack Underflow" << endl;
        }
    }

    void peek()
    {
        if(top >= 0)
        {
            cout << arr[top] << endl;
        }
        else
        {
            cout << "Stack is empty" << endl;
        }
    }

    void isEmpty()
    {
        if(top == -1)
        {
            cout << "Stack is empty." << endl;
        }
        else
        {
            cout << "Stack is not empty" << endl;
        }
    }
};



int main()
{
    Stack stack(5);
    stack.push(22);
    stack.push(33);
    stack.push(44);
    stack.push(55);
    stack.push(66);


    stack.peek();
    stack.pop();
    stack.peek();
    stack.isEmpty();

    return 0;
}