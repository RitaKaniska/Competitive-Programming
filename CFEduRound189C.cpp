#include <bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n;
int mat[2][maxn];
int dp[maxn];
string s, t;

void solve()
{
    if (!(cin >> n))
        return;
    cin >> s >> t;

    for (int i = 0; i < n; ++i)
    {
        mat[0][i] = (s[i] == 'R' ? 1 : 0);
        mat[1][i] = (t[i] == 'R' ? 1 : 0);
    }

    for (int i = 0; i <= n; ++i)
        dp[i] = 1e18;

    dp[0] = 0;

    for (int i = 1; i <= n; ++i)
    {
        int cost_v = (mat[0][i - 1] == mat[1][i - 1] ? 0 : 1);
        dp[i] = min(dp[i], dp[i - 1] + cost_v);

        if (i >= 2)
        {
            int cost_h = (mat[0][i - 2] == mat[0][i - 1] ? 0 : 1) +
                         (mat[1][i - 2] == mat[1][i - 1] ? 0 : 1);
            dp[i] = min(dp[i], dp[i - 2] + cost_h);
        }
    }

    cout << dp[n] << endl;
}

signed main()
{

    int t;
    cin >> t ;
    while (t--)
    {
        solve();
    }
}