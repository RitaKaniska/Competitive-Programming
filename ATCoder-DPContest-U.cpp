#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = (1 << 17) - 1;

int n;
int dp[maxn];
int cost[maxn];
int matrix[17][17];

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i)
    {
        for(int j = 0; j < n; ++j) cin >> matrix[i][j];
    }
    int full_mask = (1 << n) - 1;
    for(int i = 0; i <= full_mask; ++i)
    {
        for(int j = 0; j < n; ++j)
        {
            for(int k = j + 1; k < n; ++k)
            {
                if((i & (1 << j)) && (i & (1 << k)))
                {
                    cost[i] += matrix[j][k];
                }
            }
        }
    }
    for(int i = 0, j; i <= full_mask; ++i)
    {
        j = full_mask ^ i;
        for(int k = j;k;k = (k - 1) & j)
        {
            dp[i ^ k] = max(dp[i ^ k], dp[i] + cost[k]);
        }
    }
    cout << dp[full_mask] << endl;;
}

signed main()
{
    solve();
}