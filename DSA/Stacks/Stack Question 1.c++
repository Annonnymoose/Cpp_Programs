// Reverse a string using stack
#include<bits/stdc++.h>

using namespace std;

// Stacks implementation using array
template <class T>
class Stack
{
public:
    T *arr;
    int top;
    int size;

    Stack(int size)
    {
        this -> size = size;
        top = -1;
        arr = new T[size];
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

    T peek()
    {
        if(top >= 0)
        {
            return arr[top];
        }
        else
        {
            return -1;
        }
    }

    bool isEmpty()
    {
        if(top == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

};


int main()
{
    Stack<int> s(5);
    string name = "karan";
    for (int i = 0; i<name.length(); i++)
    {
        char c = name[i];
        s.push(c);
    }
    s.peek();

    string ans = "";
    while(!s.isEmpty())
    {
        char c = s.peek();
        ans.push_back(c);
        s.pop();
    }
    cout << "Name in reversed is :" << ans << endl;
    
    return 0;
}