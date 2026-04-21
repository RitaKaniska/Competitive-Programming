#include<bits/stdc++.h>
#define int long long
typedef long long ll;

using namespace std;

const int mod = 1e9 + 7;
const int maxn = 1e5 + 10;
int n;
vector<int> adj[maxn];
int dp[maxn][2];
bool visited[maxn];
// 0 is white and 1 is black

void dfs(int u, int e)
{
    if(visited[u] == true) return;
    visited[u] = true;
    for(int v : adj[u])
    {
        if(v == e) continue;
        dfs(v,u);
        dp[u][0] = (dp[u][0] * ((dp[v][1] + dp[v][0])) % mod)% mod;
        //cout << dp[u][0] << endl;
        dp[u][1] = (dp[u][1] * dp[v][0]) % mod;
    }
}

void solve()
{
    cin >> n;
    for(int i = 0; i < n - 1; ++i)
    {
        int a,b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    for(int i = 1; i <= n; ++i)
    {
        dp[i][1] = dp[i][0] = 1;
    }
    int ans = 1;
    for(int i = 1; i <= n; ++i)
    {
        if(visited[i] == false)
        {
            dfs(i,0);
            ans = (ans * (dp[i][0] + dp[i][1])) % mod;
        }
    }
    cout << ans << endl;
}

signed main()
{
    solve();
}