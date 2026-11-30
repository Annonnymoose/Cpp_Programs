#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n = 3;
    int m = 3;

    vector<int> adj[n]; // 3 rows that's fixed, and dynamic column

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u); // Remove for directed graph
    }
    for (int i = 0; i < n; i++)
    {
        for (int neighbor : adj[i])
        {
            cout << neighbor << " "; // Outputs: 1 2
        }
        cout << endl;
    }

    return 0;
}