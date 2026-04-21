#include<bits/stdc++.h>
#define int long long

using namespace std;

const int mod = 1e9 + 7;

int n;
int dp[(1 << 21)];
int matrix[22][22];

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i)
    {
        for(int j = 0; j < n; ++j) cin >> matrix[i][j];
    }
    int fullmask = (1 << n) - 1;
    dp[0] = 1;
    for(int i = 0; i <= fullmask; ++i)
    {
        int man = __builtin_popcount(i);
        for(int j = 0; j < n; ++j)
        {
            if(matrix[man][j] && !(i & (1 << j)))
            {
                dp[i | (1 << j)] = (dp[i | (1 << j)] % mod + dp[i] % mod) % mod;
            }
        }
    }
    cout << dp[fullmask] << endl;
}

signed main()
{
    solve();
}