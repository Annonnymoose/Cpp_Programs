#include<bits/stdc++.h>
using namespace std;

void reverse(stack<int> &st)
{
    if(st.empty())
    {
        return;
    }
    
}
void IAB(stack<int> &st, int a)
{
    if(st.empty())
    {
        st.push(a);
        return;
    }
    int b = st.top();
    st.pop();
    IAB(st, a);
    st.push(b);
}
int main()
{
    stack<int> st;
    st.push(3);
    st.push(2);
    st.push(4);
    st.push(6);
    st.push(8);
    while(!st.empty())
    {
        cout << st.top() << endl;
        st.pop();
    }
    IAB(st, 99);
    while(!st.empty())
    {
        cout << st.top() << endl;
        st.pop();
    }
    return 0;
}