// Delete Middle Element in the stack
#include<bits/stdc++.h>
using namespace std;

// Stacks implementation using array
template <class T>
class Stack
{
public:
    T *arr;
    int Top;
    int size;

    Stack(int size)
    {
        this -> size = size;
        Top = -1;
        arr = new T[size];
    }

    ~Stack()
    {
        delete[] arr;
    }

    void push(int val)
    {
        if(size - Top > 1)
        {
            Top++;
            arr[Top] = val;
        }
        else
        {
            cout << "Stack Overflow" << endl;
        }
    }

    void pop()
    {
        if(Top >= 0)
        {
            Top--;
        }
        else
        {
            cout << "Stack Underflow" << endl;
        }
    }

    T top()
    {
        if(Top >= 0)
        {
            return arr[Top];
        }
        else
        {
            return -1;
        }
    }

    bool isEmpty()
    {
        if(Top == -1)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

// Delete Middle Element
void DeleteMid(Stack<int> &st, int &cnt, int &size)
{
    if (cnt == size / 2)
    {
        st.pop();
        return;
    }
    int val = st.top();
    st.pop();

    cnt = cnt+1;
    DeleteMid(st, cnt, size);
    st.push(val);
}

void print(Stack<int> &st)
{
    Stack<int> temp(5);

    while(!st.isEmpty())
    {
        temp.push(st.top());
        st.pop();
    }
    while(!temp.isEmpty())
    {
        cout << temp.top() << "\t";
        temp.pop();
    }
    cout << endl;
}
int main()
{

    Stack<int> st(5);
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    int size = 5;
    int cnt = 0;
    DeleteMid(st, cnt, size);
    print(st);
    return 0;
}
