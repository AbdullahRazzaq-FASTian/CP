#include <bits/stdc++.h>
using namespace std;

using ll = long long;
const ll INF = 1e18;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<pair<int,ll>>> adj(n+1);
    for (int i = 0; i < m; i++) {
        int a, b;
        ll c;
        cin >> a >> b >> c;
        adj[a].push_back({b, c});
    }

    vector<vector<ll>> dist(n+1, vector<ll>(2, INF));
    dist[1][0] = 0;

    priority_queue<tuple<ll,int,int>,
        vector<tuple<ll,int,int>>,
        greater<>> pq;

    pq.push({0, 1, 0});

    while (!pq.empty()) {
        auto [d, u, used] = pq.top();
        pq.pop();

        if (d != dist[u][used]) continue;

        for (auto [v, w] : adj[u]) {
            // normal edge
            if (dist[u][used] + w < dist[v][used]) {
                dist[v][used] = dist[u][used] + w;
                pq.push({dist[v][used], v, used});
            }

            // use coupon
            if (used == 0) {
                ll nd = dist[u][0] + w / 2;
                if (nd < dist[v][1]) {
                    dist[v][1] = nd;
                    pq.push({nd, v, 1});
                }
            }
        }
    }

    cout << dist[n][1] << "\n";
}