#include<bits/stdc++.h>
using namespace std;

void SortedInsertion(stack<int> &s, int num)
{
    if(s.empty() || (!s.empty() && s.top() < num))
    {
        s.push(num);
        return;
    }

    int val = s.top();
    s.pop();

    SortedInsertion(s, num);
    s.push(val);
}

void SortStack(stack<int> &st)
{
    if(st.empty())
        return;

    int val = st.top();
    st.pop();

    SortStack(st);
    SortedInsertion(st, val);
}

int main()
{
    stack<int> st;
    st.push(1);
    st.push(3);
    st.push(7);
    st.push(5);
    st.push(2);
    cout << st.top() << endl;
    SortStack(st);
    cout << st.top() << endl;
    return 0;
}