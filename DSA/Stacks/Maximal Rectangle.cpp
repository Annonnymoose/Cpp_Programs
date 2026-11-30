#include<bits/stdc++.h>
using namespace std;

vector<int> NSE(vector<int> &arr,int n)
{
    stack<int> s;
    s.push(-1);
    vector<int> ans(n); // append (n) at the end otherwise occur infinite loop.

    for(int i = n-1; i>=0; i--)
    {
        int curr = arr[i];
        while(s.top() != -1 && arr[s.top()] >= curr)
        {
            s.pop();
        }
        ans[i] = s.top();
        s.push(i);
    }
    return ans;
}

vector<int> PSE(vector<int> &arr,int n)
{
    stack<int> s;
    s.push(-1);
    vector<int> ans(n); // append (n) at the end otherwise occur infinite loop.

    for(int i = 0; i<n; i++)
    {
        int curr = arr[i];
        while(s.top() != -1 && arr[s.top()] >= curr)
        {
            s.pop();
        }
        ans[i] = s.top();
        s.push(i);
    }
    return ans;
}

int LargestArea(vector<int> &heights)
{
    int n = heights.size();
    vector<int> next(n);
    next = NSE(heights, n);
    vector<int> pre(n);
    pre = PSE(heights, n);

    int area = INT_MIN;

    for(int i = 0; i<n; i++)
    {
        int length = heights[i];

        if(next[i] == -1)
        {
            next[i] = n;
        }
        int breadth = next[i] - pre[i] - 1;
        int NewArea = length * breadth;
        area = max(area, NewArea);
    }
    return area;
}

int maxArea(vector<vector<int>> arr, int n)
{
    int area = LargestArea(arr[0]);

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(arr[i][j] != 0)
            {
                arr[i][j] = arr[i][j] + arr[i-1][j];
            }
            else
            {
                arr[i][j] = 0;
            }
        }
        area = max(area, LargestArea(arr[i]));
    }
    return area;
}

int main()
{
    vector<vector<int>> v;
    int n = 4, m = 4;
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

    int area = maxArea(v, n);

    cout << "Max area would be : " << area << endl;

    return 0;
}