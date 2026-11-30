#include <bits/stdc++.h>
using namespace std;


void print(vector<int> v)
{
    for(auto x: v)
    {
        cout << x << endl;
    }

}

int main()
{
    int n = 0;
    int k = -1;
    cin >> n >> k;
    vector<int> v(n);

    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    // Logic Starts


    multimap<int, int> mp;

    for(int i = 0; i < n; i++)
    {
        mp.insert(v[i]) = i;
    }
    cout << "Printing the map" << endl;
    for(auto &x : mp)
    {
        cout << x.first << " " << x.second << endl;
    }
    cout << "Printing the output" << endl;
    int cnt = 0;
    for(auto &x: mp)
    {
        if(cnt == k)
        {
            cout << x.first << " " << x.second << endl;
        }
        cnt++;
    }
    // print(v);

    return 0;
}