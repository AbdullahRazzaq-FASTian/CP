// Bismillah
#include <bits/stdc++.h>
using namespace std;

#define nl cout<<endl;
#define YN(condition) cout<<(condition?"YES":"NO")

#define ll long long
#define ld long double
#define pii pair<int,int>
#define li __int128
#define inf 1e17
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
#define pq priority_queue<int>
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
    int n;
    cin >> n;
    vector<vll> dist(n+1,vll(n+1));
    f(i,1,n+1){
        f(j,1,n+1){
            cin >> dist[i][j];
        }
    }
    int k;
    cin >> k;
    vvi ne(k,vi(3));
    f(i,0,k) cin >> ne[i][0] >> ne[i][1] >> ne[i][2];
    for(auto e:ne){
        int u = e[0], v = e[1], w = e[2];
        if(w < dist[u][v]){
            dist[u][v] = dist[v][u] = w;
            f(i,1,n+1){
                f(j,1,n+1){
                    dist[i][j] = min({dist[i][j], dist[i][u] + w + dist[v][j], dist[i][v] + w + dist[u][j]});
                }
            }
        }
        ll sum = 0;
        f(i,1,n+1){
            f(j,1,i){
                sum += dist[i][j];
            }
        }
        cout << sum << " ";
    }
}

int32_t main() {
    fastnuces;
    solve();
    nl
    return 0;
}