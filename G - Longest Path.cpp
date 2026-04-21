#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 1e5 + 10;

int n,m;
vector<int> adj[maxn];
bool visited[maxn];
int dp[maxn];

void dfs(int u)
{
    if(visited[u] == true) return;
    for(int i : adj[u])
    {
        dfs(i);
        dp[u] = max(dp[u],dp[i] + 1);
        //cout << dp[u] << endl;
    }
    visited[u] = true;
}

signed main()
{
    
    cin >> n >> m;
    int x,y;
    for(int i = 1; i <= m; ++i)
    {
        cin >> x >> y;
        adj[x].push_back(y);
    }
    for(int i = 1; i <= n; ++i)
    {
        if(visited[i] == false) dfs(i);
    }
    int ans = 0;
    for(int i = 1; i <= n; ++i) ans = max(dp[i],ans);
    cout << ans << endl;
}