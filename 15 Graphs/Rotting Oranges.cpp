#include <bits/stdc++.h>
#define nl (cout << endl)
#define f(i, s, e) for (int i = s; i < e; i++)
#define fr(i, s, e) for (int i = s; i >= e; i--)
#define N 1000
using namespace std;

int timeElapsed = 0;
int dX[4] = {0, 0, -1, 1};
int dY[4] = {-1, 1, 0, 0};

int orangesRotting(vector<vector<int>> &grid)
{
    int n = grid.size();
    int m = grid[0].size();

    queue<pair<int, int>> q;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 2)
                q.push({i, j});
        }
    }

    if (q.empty())
    {
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                if (grid[i][j] == 1)
                    return -1;
        return 0;
    }

    while (!q.empty())
    {
        int sz = q.size();
        bool rotted = false;

        for (int s = 0; s < sz; s++)
        {
            int i = q.front().first;
            int j = q.front().second;
            q.pop();

            for (int k = 0; k < 4; k++)
            {
                int x = i + dX[k];
                int y = j + dY[k];
                if (x >= 0 && x < n && y >= 0 && y < m && grid[x][y] == 1)
                {
                    grid[x][y] = 2;
                    q.push({x, y});
                    rotted = true;
                }
            }
        }

        if (rotted)
            timeElapsed++;
    }

    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (grid[i][j] == 1)
                return -1;

    return timeElapsed;
}