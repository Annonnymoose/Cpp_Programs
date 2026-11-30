#include<bits/stdc++.h>
using namespace std;

// In this approach we'll use two pointer approach.

int Celebrity(vector<vector<int>> &arr, int n)
{
    int i = 0, j = n-1;
    while(i < j)
    {
        if(arr[j][i] == 1)
        {
            j--;
        }
        else
        {
            i++;
        }
    }
    int ans = i;

    // Verfiy if the ans we got is the celebrity or not
    for(int j = 0; j<n; j++)
    {
        if(ans != j)
        {
            if(arr[i][ans] == 0 || arr[ans][j] == 1)
            {
                return -1;
            }
        }
    }
    return ans;
}
int main()
{
    vector<vector<int>> v;
    int n = 3, m = 3;

    cout << "Enter Values" << endl;
    for(int i = 0; i<n; i++)
    {
        vector<int> col;
        for(int j = 0; j<m; j++)
        {
            int val = 0;
            cin >> val;
            col.push_back(val);
        }
        v.push_back(col);
    }
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << v[i][j] << "\t";
        }
        cout << endl;
    }

    int cele = Celebrity(v, n);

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