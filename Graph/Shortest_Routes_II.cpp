// Bismillah
#include <bits/stdc++.h>
using namespace std;

#define nl cout << endl;
#define YN(condition) cout << (condition ? "YES" : "NO")

#define ll long long
#define ld long double
#define pii pair<int, int>
#define li __int128
#define inf 1e18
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
#define vvpi vector<vector<pair<int, int>>>
#define mp map<int, int>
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

void solve()
{
    int n,m,q;
    cin >> n >> m >> q;
    vector<vll> mat(n+1,vll(n+1,inf));
    for(int i=0;i <n+1; i++) 
        mat[i][i] = 0;
    for(int i=0; i<m; i++){
        ll a,b,c;
        cin >> a >> b >> c;
        mat[a][b] = min(c,mat[a][b]);
        mat[b][a] = min(c, mat[b][a]);
    }
    for(int k=1; k<=n; k++){
        for(int i=1; i<=n; i++){
            if(mat[i][k] == inf) continue;
            for(int j=1; j<=n; j++){
                if(mat[k][j] == inf) continue;
                mat[i][j] = min(mat[i][j], mat[i][k] + mat[k][j]);
            }
        }
    }
    while(q--){
        int a,b;
        cin >> a >> b;
        if(mat[a][b] == inf) cout << -1 << endl;
        else cout << mat[a][b] << endl;
    }
}

int32_t main()
{
    fastnuces;
    // cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}