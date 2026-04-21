#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 1e5 + 10;
const int maxm = 110;
const int mod = 1e9 + 7;

int n, m;
int dp[maxm][maxn];
int a[maxn];

void solve()
{
    cin >> n >> m;

    // reset dp
    for(int i = 0; i < maxm; ++i)
        for(int j = 0; j < maxn; ++j)
            dp[i][j] = 0;

    for(int i = 0; i < n; ++i)
        cin >> a[i];

    // base case
    if(a[0] == 0)
    {
        for(int x = 1; x <= m; ++x)
            dp[x][0] = 1;
    }
    else
    {
        dp[a[0]][0] = 1;
    }

    // DP
    for(int i = 1; i < n; ++i)
    {
        for(int x = 1; x <= m; ++x)
        {
            if(a[i] != 0 && a[i] != x) continue;

            dp[x][i] = dp[x][i - 1];

            if(x > 1)
                dp[x][i] = (dp[x][i] + dp[x - 1][i - 1]) % mod;

            if(x < m)
                dp[x][i] = (dp[x][i] + dp[x + 1][i - 1]) % mod;

            dp[x][i] %= mod;
        }
    }

    int ans = 0;

    if(a[n - 1] == 0)
    {
        for(int x = 1; x <= m; ++x)
            ans = (ans + dp[x][n - 1]) % mod;
    }
    else
    {
        ans = dp[a[n - 1]][n - 1];
    }

    cout << ans << endl;
}

signed main()
{
    solve();
}