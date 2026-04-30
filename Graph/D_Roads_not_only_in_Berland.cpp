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

class Dsu
{
public:
    vector<int> size, parent;
    Dsu(int n)
    {
        size.resize(n + 1, 0);
        parent.resize(n + 1);
        for (int i = 1; i <= n; i++)
            parent[i] = i, size[i] = 1;
    }
    int find_set(int v)
    {
        if (v == parent[v])
            return v;
        return parent[v] = find_set(parent[v]);
    }
    void union_set(int a, int b)
    {
        a = find_set(a);
        b = find_set(b);
        if (a != b){
            if(size[a] < size[b])
                swap(a,b);
            parent[b] = a;
            size[a] += size[b];
        }
    }   
};

void solve(){
    int n;
    cin >> n;
    vpi e(n-1);
    f(i,0,n-1) cin >> e[i].first >> e[i].second; 
    vpi ans;
    Dsu dsu(n);
    int u,v;
    f(i,0,n-1){
        u = e[i].first;
        v = e[i].second;
        if(dsu.find_set(u) == dsu.find_set(v))
            ans.push_back({u,v});
        else
            dsu.union_set(u,v);
    }
    vi temp;
    f(i,1,n+1) if(i == dsu.find_set(i)) temp.push_back(i);
    cout << ans.size() << endl;
    f(i,0,ans.size()){
        cout << ans[i].first << " " << ans[i].second << " " << temp.end()[-1] << " " << temp.end()[-2] << endl;
        temp.pop_back();
    }
}
int32_t main() {
    fastnuces;
    solve();
    return 0;
}