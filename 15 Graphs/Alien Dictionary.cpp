#include <bits/stdc++.h>
#define nl (cout << endl)
#define f(i, s, e) for (int i = s; i < e; i++)
#define fr(i, s, e) for (int i = s; i >= e; i--)
#define N 1000
using namespace std;

unordered_set<char> letters;
string topoSort(set<vector<char>> &edges)
{
    int n = 26;
    string order = "";
    vector<int> indegree(n, 0);
    queue<int> q;
    vector<int> adj[n]; 

    for (auto &e : edges) {
        int u = e[0] - 'a';
        int v = e[1] - 'a';
        adj[u].push_back(v);
        indegree[v]++;
    }

    for (char c : letters) {
        if (indegree[c - 'a'] == 0)
            q.push(c - 'a');
    }

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        char c = u + 'a';
        order.push_back(c);

        for (int v : adj[u]) {
            indegree[v]--;
            if (indegree[v] == 0 && letters.count(v + 'a'))
                q.push(v);
        }
    }

    return order;
}

string findOrder(vector<string> &words)
{
    set<vector<char>> edges;
    int w = words.size();

    for (auto &s : words)
        for (char c : s)
            letters.insert(c);

    for (int i = 0; i < w - 1; i++) {
        string &a = words[i];
        string &b = words[i + 1];

        int len = min(a.size(), b.size());

        // abc ab
        if (a.substr(0, len) == b.substr(0, len) && a.size() > b.size())
            return "";

        for (int j = 0; j < len; j++) {
            if (a[j] != b[j]) {
                edges.insert({a[j], b[j]});
                break;
            }
        }
    }

    string ans = topoSort(edges);
    return ans.size() == letters.size() ? ans : "";
}

int main()
{

    return 0;
}