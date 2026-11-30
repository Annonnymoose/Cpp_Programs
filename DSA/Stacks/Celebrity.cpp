#include<bits/stdc++.h>
using namespace std;

bool knows(vector<vector<int>> &arr, int a, int b)
{
    if(arr[a][b] == 1)
        return true;
    return false;
}

int celebrity(vector<vector<int>> &arr, int m)
{
    stack<int> st;
    for(int i = 0; i < m; i++)
    {
        st.push(i);
    }
    while(st.size() > 1)
    {
        int a = st.top();
        st.pop();
        int b = st.top();
        st.pop();

        if (knows(arr, a, b)) {
            st.push(b);
        } else {
            st.push(a);
        }
    }
        // Now the single element remaining in the stack could be potential celebrity
    int ans = st.top();
    int zeroCnt = 0;
    for(int i = 0; i < m; i++)
        {
            if(arr[ans][i] == 0)
            {
                zeroCnt++;
            }
        }
        if(zeroCnt != m)
        {
            return -1;
    }

    int oneCnt = 0;
    for(int i = 0; i<m; i++)
        {
            if(arr[i][ans] == 1)
                oneCnt++;
        }
    if(oneCnt != m-1)
        {
            return -1;
        }
    return ans;
}

int main()
{
    vector<vector<int>> v;
    int n = 3, m = 3;
    int val = 0;
    cout << "Enter Values" << endl;
    for(int i = 0; i<n; i++)
    {
        vector<int> col;
        for(int j = 0; j<m; j++)
        {
            cin >> val;
            col.push_back(val);
        }
        v.push_back(col);
    }
    for(int i = 0; i<n; i++)
    {
        vector<int> col;
        for(int j = 0; j<m; j++)
        {
            cout << v[i][j] << "\t";
        }
        cout << endl;
    }

    int cele = celebrity(v, n);
    if(cele == -1)
    {
        cout << "No one is celebrity" << endl;
    }
    else
    {
        cout << "The celeb is: " << cele << endl;
    }


    return 0;
}