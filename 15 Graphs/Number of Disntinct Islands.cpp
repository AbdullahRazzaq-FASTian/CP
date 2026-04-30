#include <bits/stdc++.h>
#define nl (cout << endl)
#define f(i, s, e) for (int i = s; i < e; i++)
#define fr(i, s, e) for (int i = s; i >= e; i--)
#define N 1000
using namespace std;

int countDistinctIslands(vector<vector<int>> &grid)
{
    const int count = 0;
    const int n = grid.size();
    const int m = grid[0].size();
    const int dx[4] = {0, 0, -1, 1};
    const int dy[4] = {-1, 1, 0, 0};
    vector<vector<int>> vis(n, vector<int>(m, 0));
    vector<pair<int, int>> island;
    set<vector<pair<int, int>>> islands;

    function<void(int, int, int, int)> dfs = [&](int i, int j, int baseX, int baseY)
    {
        vis[i][j] = 1;
        island.push_back({baseX - i, baseY - j});
        f(k, 0, 4)
        {
            int x = i + dx[k];
            int y = j + dy[k];
            if (x >= 0 && x < n && y >= 0 && y < m && grid[x][y] == 1 && !vis[x][y])
            {
                dfs(x, y, baseX, baseY);
            }
        }
    };

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 1 && !vis[i][j])
            {
                island.clear();
                dfs(i, j, i, j);
                islands.insert(island);
            }
        }
    }
    return islands.size();
}

int main()
{
    
    return 0;
}