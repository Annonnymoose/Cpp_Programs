#include<bits/stdc++.h>
using namespace std;

// How vector<int> adj[] works

vector<int> BFS(int V, vector<int> adj[]) // vector<int> adj[] -> fixed rows but dynamic columns
{
    vector<int> vis(V, 0);
    vis[0] = 1;
    queue<int> q;
    q.push(0);

    vector<int> BFS;
    
    while(!q.empty())
    {
        int node = q.front();
        q.pop();

        BFS.push_back(node);

        for (auto it : adj[node])
        {
            if(!vis[it])
            {
                vis[it] = 1;
                q.push(it);
            }
        }
    }
    return BFS;
}

int main()
{
    int n = 3;  // No. of nodes
    int m = 3;  // No. of edges

    vector<int> adj[n]; // 3 rows that's fixed, and dynamic column
    
    // Input Format in the list
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);    // Remove for directed graph
    }

    
    /*for (int i = 0; i < n; i++)
    {
        cout << "Neighbor of " << i << ": ";
        for (int neighbor : adj[i])
        {
            cout << neighbor << " "; // Outputs: 1 2
        }
        cout << endl;
    }*/

    vector<int> bfs = BFS(n, adj);
    for(int i : bfs)
    {
        cout << i << " ";
    }
    cout << endl;
    return 0;
}
