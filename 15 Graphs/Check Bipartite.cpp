#include <bits/stdc++.h>
#define nl (cout << endl)
#define f(i,s,e) for(int i=s;i<e;i++)
#define fr(i,s,e) for(int i=s;i>=e;i--)
#define N 1000
using namespace std;

bool isBipartite(vector<vector<int>>& graph) {
    const int n = graph.size();
    vector<int> coloured(n, -1);
    bool isBip = true;
    function<void(int)> bfs = [&](int root)
    {
        int colour = 0;
        coloured[root] = colour;
        queue<int> q;
        q.push(root);
        while(!q.empty()){
            int sz = q.size();
            colour = 1 - colour;
            for(int i=0; i<sz; i++){
                int node = q.front();
                q.pop();
                for(auto& adj: graph[node]) {
                    if(coloured[adj] != -1 && coloured[adj] != colour){
                        isBip = false;
                        return;
                    }
                    else if(coloured[adj] == -1) {
                        coloured[adj] = colour;
                        q.push(adj);
                    }
                }
            }
        }
    };
    for(int i=0; i<n; i++){
        if(!isBip)
            return false;
        if(coloured[i] == -1){
            bfs(i);
        }
    }
    return true;
}

int main()
{
    
    return 0;
}