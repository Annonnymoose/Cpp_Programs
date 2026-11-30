#include<bits/stdc++.h>
using namespace std;

void Insert(stack<int> &st, int val)
{
    if(st.empty())
    {
        st.push(val);
        return;
    }
    int num = st.top();
    st.pop();
    Insert(st, val);
    st.push(num);
}

int main()
{
    stack<int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);
    st.push(5);
    cout << st.top() << endl;
    Insert(st, 9);
    cout << st.top() << endl;
    return 0;
}