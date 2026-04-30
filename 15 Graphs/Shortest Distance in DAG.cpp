#include <bits/stdc++.h>
#define nl (cout << endl)
#define f(i, s, e) for (int i = s; i < e; i++)
#define fr(i, s, e) for (int i = s; i >= e; i--)
#define N 1000
using namespace std;

vector<int> shortestPath(int n, int E, vector<vector<int>> &edges)
{
    int src = 0;
    vector<int> dist(n, 1e9);
    stack<int> st;
    vector<int> vis(n, 0);
    vector<pair<int, int>> adj[n];

    for (auto &e : edges)
        adj[e[0]].push_back({e[1], e[2]});

    function<void(int)> dfs = [&](int u)
    {
        vis[u] = 1;
        for (auto &it : adj[u])
        {
            int v = it.first;
            if (!vis[v])
                dfs(v);
        }
        st.push(u);
    };

    for (int u = 0; u < n; u++)
    {
        if (!vis[u])
            dfs(u);
    }

    dist[src] = 0;
    while (!st.empty())
    {
        int u = st.top();
        st.pop();
        for (auto &it : adj[u])
        {
            int v = it.first;
            int w = it.second;
            if(dist[u]+w < dist[v])
                dist[v] = dist[u]+w;
        }
    }

    for(int i=0; i<n; i++)
        if(dist[i] == 1e9) dist[i] = -1;

    return dist;
}

int main()
{

    return 0;
}