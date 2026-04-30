// Bismillah
#include <bits/stdc++.h>
using namespace std;

#define nl cout<<endl;
#define YN(condition) cout<<(condition?"YES":"NO")

#define ll long long
#define ld long double
#define pii pair<int,int>
#define li __int128
#define inf 1e18
#define MOD(a,b) ((a%b)+b)%b

#define ai(n) array<int,n>
#define vi vector<int>
#define vll vector<ll>
#define vb vector<bool>
#define vc vector<char>
#define vs vector<string>
#define vd vector<double>
#define vpi vector<pair<int,int>>
#define vvi vector<vector<int>>
#define vvb vector<vector<bool>>
#define vvc vector<vector<char>>
#define vvpi vector<vector<pair<int, int>>>
#define mp map<int,int>
//template<typename T>
//using max_heap = priority_queue<T>;
//using min_heap = priority_queue<T, vector<T>, greater<T>>;

#define f(i,s,e) for(int i=s;i<e;i++)
#define fr(i,s,e) for(int i=s;i>=e;i--)
#define print(vec) for(auto &value: vec) cout<<value<< " ";
#define input(vec) for(auto &value: vec) cin>>value;

#define pb push_back
#define all(s) s.begin(), s.end()
#define sorta(vec) sort(vec.begin(), vec.end())
#define sortd(vec) sort(vec.begin(), vec.end(), [](int a, int b){return a>b;})
#define lambdaPair [](pair<int,int> a, pair<int,int> b)

#define fastnuces ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);int t = 1;
void solve(){
    int n,m;
    cin >> n >> m;
    vector<vector<pair<int,ll>>> adj(n+1);
    for (int i = 0; i < m; ++i) {
        int a, b; ll c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
    }
    vector<ll> dist(n+1, inf);
    dist[1] = 0;

    priority_queue<pair<ll,int>> pq;
    pq.push({0LL, 1});
    while(!pq.empty()){
        int u = pq.top().second;
        ll d = -pq.top().first;
        pq.pop();
        if (d != dist[u]) continue;
        for(auto &b: adj[u]){
            int v = b.first;
            ll w = b.second;
            if(dist[u] + w < dist[v]){
                dist[v] = dist[u] + w;
                pq.push({-dist[v], v});
            }
        }
    }
    for(int i=1; i<=n; i++)
        cout << dist[i] << " ";
}
int32_t main() {
    fastnuces;
    solve();
    nl;
    return 0;
}