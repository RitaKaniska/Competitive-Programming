#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 1010;
const int inf = 1e18;
int n,s1,s2,m1,m2;
vector<int> adj1[maxn];
vector<int> adj2[maxn];
bool good[maxn];
set<pair<int,int>> edges;

void solve()
{
    cin >> n >> s1 >> s2;
    cin >> m1;
    for(int i = 0; i < maxn; ++i)
    {
        adj1[i].clear();
        adj2[i].clear();
        good[i] = false;
        edges.clear();
    }
    for(int i = 1; i <= m1; ++i)
    {
        int u,v;
        cin >> u >> v;
        adj1[u].push_back(v);
        adj1[v].push_back(u);
        if(v > u) swap(u,v);
        edges.insert({u,v});
    }
    cin >> m2;
    for(int i = 1; i <= m2; ++i)
    {
        int u,v;
        cin >> u >> v;
        adj2[u].push_back(v);
        adj2[v].push_back(u);
        if(v > u) swap(u,v);
        if(edges.find({u,v}) != edges.end())
        {
            good[u] = good[v] = true;
        }
    }
    vector<vector<int>> dp(n + 1, vector<int>(n + 1,inf));
    dp[s1][s2] = 0;
    set<pair<int,pair<int,int>>> pq;
    pq.insert({0,{s1,s2}}); 
    while(!pq.empty())
    {
        int u = pq.begin()->second.first;
        int v = pq.begin()->second.second;
        pq.erase(pq.begin());
        for(auto x : adj1[u])
        {
            for(auto y : adj2[v])
            {
                int w = abs(x - y);
                if(dp[x][y] > dp[u][v] + w)
                {
                    pq.erase({dp[x][y],{x,y}});
                    dp[x][y] = dp[u][v] + w;
                    pq.insert({dp[x][y],{x,y}});
                }
            }
        }
    }
    int ans = inf;
    for (int i = 1; i <= n; ++i) 
    {
        if (!good[i]) continue;
        ans = min(ans, dp[i][i]);
    }
    if (ans == inf)
        ans = -1;
    cout << ans << '\n';
}

signed main()
{
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
}