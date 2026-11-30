#include<bits/stdc++.h>
#define Size 10
using namespace std;

class TwoStack
{
    int *arr;
    int size;
    int top1, top2;
public:
    TwoStack()
    {
        arr = new int[Size];
        top1 = -1;
        top2 = Size;
    }
    TwoStack(int size)
    {
        this -> size = size;
        arr = new int[size];
        top1 = -1;
        top2 = size;
    }

    void push1(int val)
    {
        if(top2 - top1 > 1)
        {
            top1++;
            arr[top1] = val;
            return;
        }
        cout << "Stack Overflow" << endl;
    }
    void push2(int val)
    {
        if(top2 - top1 > 1)
        {
            top2--;
            arr[top2] = val;
            return;
        }
        cout << "Stack Overflow" << endl;
    }
    void pop1()
    {
        if(top1 >= 0)
        {
            top1--;
            return;
        }
        cout << "Stack Underflow" << endl;
    }
    void pop2()
    {
        if(top2 < size)
        {
            top2++;
            return;
        }
        cout << "Stack Underflow" << endl;
    }
    void peek1()
    {
        if(top1 >= 0)
        {
            cout << arr[top1] << endl;
            return;
        }
        cout << "Stack Empty" << endl;
    }
    void peek2()
    {
        if(top2 < Size) // size and Size are different
        {
            cout << arr[top2] << endl;
            return;
        }
        cout << "Stack Empty" << endl;
    }
    void show()
    {
        for(int i = 0; i<Size; i++)
        {
            cout << arr[i] << "\t";
        }
        cout << endl;
    }
};

int main()
{
    TwoStack st;
    st.push1(12);
    st.push1(13);
    st.peek1();
    st.push2(14);
    st.peek2();
    return 0;
}