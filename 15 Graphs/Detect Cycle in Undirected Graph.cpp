#include <bits/stdc++.h>
#define nl (cout << endl)
#define f(i, s, e) for (int i = s; i < e; i++)
#define fr(i, s, e) for (int i = s; i >= e; i--)
#define N 1000
using namespace std;

bool isCycle(int n, vector<vector<int>> &edges)
{
    vector<int> vis(n, 0);
    vector<int> adjList[n];

    for (auto &e : edges)
        adjList[e[0]].push_back(e[1]),
            adjList[e[1]].push_back(e[0]);

    function<bool(int, int)> dfsCheck = [&](int node, int parent)
    {
        vis[node] = 1;
        for (auto &adj : adjList[node])
        {
            if (vis[adj] && adj != parent)
                return true;
            if (!vis[adj] && dfsCheck(adj, node))
                return true;
        }
        return false;
    };

    for (int i = 0; i < n; i++)
    {
        if (!vis[i] && dfsCheck(i, -1))
            return true;
    }

    return false;
}

int main()
{

    return 0;
}