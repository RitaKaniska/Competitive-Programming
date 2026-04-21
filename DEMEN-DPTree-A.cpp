#include <bits/stdc++.h>
#define int long long
#define mp make_pair
#define pb push_back
#define pi pair<int, int>
#define pii pair<pi, int>
#define all(vr) vr.begin(), vr.end()
#define fi first
#define se second
#define vi vector<int>
#define vpi vector<pi>
#define fast_io                       \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL);

using namespace std;

const int maxn = 2e5 + 7;
const int mod = 1e9 + 7;

vi adj[maxn];
int n, dp[maxn][2];

void dfs(int v, int u, int color)
{
    if (dp[v][color] != -1)
        return;
    if (v != 1 && adj[v].size() == 1)
    {
        dp[v][color] = 1;
        return;
    }
    dp[v][color] = 1;
    for (int g : adj[v])
    {
        if (g == u)
            continue;
        dfs(g, v, 0);
        dfs(g, v, 1);
        if(color == 1)
        {
            dp[v][color] *= dp[g][0];
            dp[v][color] %= mod;
        }
        if(color == 0)
        {
            dp[v][color] *= (dp[g][0] + dp[g][1]);
            dp[v][color] %= mod;
        }
    }
}

void solve()
{
    cin >> n;
    for (int i = 1; i <= n; ++i)
    {
        dp[i][0] = dp[i][1] = -1;
    }
    int a, b;
    for (int i = 1; i < n; ++i)
    {
        cin >> a >> b;
        adj[a].pb(b);
        adj[b].pb(a);
    }
    if(n == 1)
    {
        cout << 2 << endl;
        return;
    }
    dfs(1, 0, 0);
    dfs(1, 0, 1);
    cout << (dp[1][1] + dp[1][0])  % mod;
}

signed main()
{
    fast_io;
    int test = 1;
    // cin >> test;
    while (test--)
    {
        solve();
    }
}