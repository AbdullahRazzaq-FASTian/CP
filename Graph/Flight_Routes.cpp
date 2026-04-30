// Bismillah
#include <bits/stdc++.h>
using namespace std;

#define nl cout<<endl;
#define YN(condition) cout<<(condition?"YES":"NO")

#define ll long long
#define ld long double
#define pii pair<int,int>
#define li __int128
const ll inf = (long long)1e18;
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

void dijkstra(int src, vector<vector<pair<int,ll>>> &adj, vector<ll> &dist){
    int n = (int)adj.size() - 1;
    if (n < 1) return;
    const ll INF = (ll)1e18;
    dist.assign(n + 1, INF);
    priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<pair<ll,int>>> pq;
    dist[src] = 0;
    pq.push({0LL, src});
    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d != dist[u]) continue;
        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }
}

void solve(){
    int n,m,k;
    cin >> n >> m >> k;
    vector<vector<pair<int,ll>>> adj(n+1);
    vector<vector<pair<int,ll>>> rev_adj(n+1);
    for (int i = 0; i < m; ++i) {
        int a, b; ll c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
        rev_adj[b].push_back({a, c});
    }
    vector<ll> dist1, dist2, dist(n+1);
    dijkstra(1,adj,dist1);
    dijkstra(n,rev_adj,dist2);
    f(i,1,n+1){
        dist[i] = dist1[i] + dist2[i];
    }
    print(dist1)
    nl;
    print(dist2)
    nl;
    print(dist)
    nl;
}
int32_t main() {
    fastnuces;
    solve();
    return 0;
}