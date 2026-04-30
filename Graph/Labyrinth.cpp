#include <bits/stdc++.h>
using namespace std;

#define nl cout << endl;
#define YN(condition) cout << (condition ? "YES" : "NO")

#define ll long long
#define ld long double
#define pii pair<int, int>
#define li __int128
#define inf 1e9
#define MOD(a, b) ((a % b) + b) % b

#define ai(n) array<int, n>
#define vi vector<int>
#define vll vector<ll>
#define vb vector<bool>
#define vc vector<char>
#define vs vector<string>
#define vd vector<double>
#define vpi vector<pair<int, int>>
#define vvi vector<vector<int>>
#define vvb vector<vector<bool>>
#define vvc vector<vector<char>>
#define pq priority_queue<int>
// template<typename T>
// using max_heap = priority_queue<T>;
// using min_heap = priority_queue<T, vector<T>, greater<T>>;

#define f(i, s, e) for (int i = s; i < e; i++)
#define fr(i, s, e) for (int i = s; i >= e; i--)
#define print(vec)          \
    for (auto &value : vec) \
        cout << value << " ";
#define input(vec)          \
    for (auto &value : vec) \
        cin >> value;

#define pb push_back
#define all(s) s.begin(), s.end()
#define sorta(vec) sort(vec.begin(), vec.end())
#define sortd(vec) sort(vec.begin(), vec.end(), [](int a, int b) { return a > b; })
#define lambdaPair [](pair<int, int> a, pair<int, int> b)

#define fastnuces            \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0);             \
    int t = 1;

const int dx[4] = {-1, 1, 0, 0};
const int dy[4] = {0, 0, -1, 1};
const char mp[4] = {'U', 'D', 'L', 'R'};

void solve()
{
    int n, m;
    cin >> n >> m;
    vvc mat(n, vc(m));
    f(i, 0, n) input(mat[i]);
    string ans = "";
    vvb mark(n, vb(m, false));
    vector<vpi> par(n, vpi(m, {-1,-1}));
    vvc move(n, vc(m, 0));
    int ax, ay;

    bool found = false;
    f(i, 0, n)
    {
        f(j, 0, m)
        {
            if (mat[i][j] == 'A'){
                ax = i, ay = j;
                found = true;
                break;
            }
        }
        if(found) break;
    }
    
    function<void(int, int)> bfs = [&](int i, int j)
    {
        queue<pii> q;
        q.push({i,j});
        mark[i][j] = true;

        while (!q.empty())
        {
            int x = q.front().first;
            int y = q.front().second;
            q.pop();

            if (mat[x][y] == 'B')
            {
                int bx = x, by = y;
                string s = "";
                while (make_pair(bx,by) != make_pair(i,j)) {
                    s.push_back(move[bx][by]);
                    auto p = par[bx][by];
                    bx = p.first;
                    by = p.second;
                }
                reverse(s.begin(), s.end());
                ans = s;
                return;
            }

            f(k, 0, 4)
            {
                int X = x + dx[k];
                int Y = y + dy[k];
                if (X >= 0 && X < n && Y >= 0 && Y < m && (mat[X][Y] == '.' || mat[X][Y] == 'B') && !mark[X][Y])
                {
                    par[X][Y] = {x, y};
                    move[X][Y] = mp[k];
                    q.push({X, Y});
                    mark[X][Y] = true;
                }
            }
        }
    };
    bfs(ax,ay);

    if (ans.length())
    {
        cout << "YES" << endl;
        cout << ans.length() << endl;
        cout << ans << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}
int32_t main()
{
    fastnuces;
    while (t--)
    {
        solve();
    }
    return 0;
}