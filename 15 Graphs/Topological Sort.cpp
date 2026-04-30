#include <bits/stdc++.h>
#define nl (cout << endl)
#define f(i, s, e) for (int i = s; i < e; i++)
#define fr(i, s, e) for (int i = s; i >= e; i--)
#define N 1000
using namespace std;

vector<int> topoSort(int n, vector<vector<int>> &edges)
{
    vector<int> sorted;
    stack<int> st;
    vector<int> vis(n, 0);
    vector<int> adjList[n];
    for (auto &e : edges) adjList[e[0]].push_back(e[1]);
    function<void(int)> dfs = [&](int node)
    {
        vis[node] = 1;
        for (auto &adj : adjList[node])
        {
            if (!vis[adj])
                dfs(adj);
        }
        st.push(node);
    };
    for (int i = 0; i < n; i++)
    {
        if (!vis[i]) dfs(i);
    }
    while (!st.empty())
    {
        sorted.push_back(st.top());
        st.pop();
    }
    return sorted;
}

vector<int> topoSort(int n, vector<vector<int>> &edges)
{
    vector<int> topo;
    vector<int> indegree(n, 0);
    queue<int> q;
    vector<int> adjList[n];

    for (auto &e : edges)
    {
        adjList[e[0]].push_back(e[1]);
        indegree[e[1]]++;
    }

    for (int i = 0; i < n; i++)
    {
        if (indegree[i] == 0)
            q.push(i);
    }

    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        topo.push_back(node);
        for (auto &adj : adjList[node])
        {
            indegree[adj]--;
            if (indegree[adj] == 0)
                q.push(adj);
        }
    }

    return topo;
}

int main()
{
    
    return 0;
}   