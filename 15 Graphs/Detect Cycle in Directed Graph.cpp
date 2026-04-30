class Solution {
  public:
    bool isCyclic(int n, vector<vector<int>> &edges) {
        int vis[n] = {0};
        int path[n] = {0};
        
        vector<int> adjList[n];
        for(int i=0; i<edges.size(); i++)
            adjList[edges[i][0]].push_back(edges[i][1]);
        
        function<bool(int)> dfsCheck = [&](int node)
        {
            vis[node] = 1;
            path[node] = 1;
            for(auto &adj: adjList[node]){
                if(path[adj]) return true;
                if(!vis[adj] && dfsCheck(adj)) 
                    return true;
            }
            path[node] = 0;
            return false;
        };
        
        for(int i=0; i<n; i++){
            if(!vis[i] && dfsCheck(i))
                return true;
        }
        
        return false;
    }
};