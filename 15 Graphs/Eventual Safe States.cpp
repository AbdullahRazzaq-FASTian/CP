#include <bits/stdc++.h>
#define nl (cout << endl)
#define f(i, s, e) for (int i = s; i < e; i++)
#define fr(i, s, e) for (int i = s; i >= e; i--)
#define N 1000
using namespace std;

vector<int> eventualSafeNodes(vector<vector<int>> &graph)
{
    int n = graph.size();
    vector<int> ans;
    vector<int> indegree(n, 0);
    queue<int> q;
    vector<int> revGraph[n];

    for (int i = 0; i < n; i++)
    {
        for (auto &adj : graph[i])
        {
            revGraph[adj].push_back(i);
            indegree[i]++;
        }
    }

    // for (int i = 0; i < n; i++) {
    // cout << i << ": ";
    // for (auto& adj : revGraph[i]) {
    //     cout << adj << " ";
    // }
    // cout << indegree[i];
    // cout << endl;
    // }

    // 0: 2
    // 1: 2
    // 2: 1
    // 3: 1
    // 4: 1
    // 5: 0
    // 6: 0

    for (int i = 0; i < n; i++)
    {
        if (indegree[i] == 0)
            q.push(i);
    }

    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        ans.push_back(node);
        for (auto &adj : revGraph[node])
        {
            indegree[adj]--;
            if (indegree[adj] == 0)
                q.push(adj);
        }
    }
    sort(ans.begin(), ans.end());
    return ans;
}

int main()
{

    return 0;
}