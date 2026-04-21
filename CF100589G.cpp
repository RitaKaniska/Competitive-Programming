#include<bits/stdc++.h>
#define int long long

using namespace std;

int n,q;
int dp[(1<<15) + 1][16];

int getbit(int mask,int i)
{
    return(mask >> i) & 1;
}

int solve(int n,int k)
{
    for(int i = 0; i < (1 << n);++i)
    {
        for(int k = 0; k <= n; ++k)
        {
            dp[i][k] = 0;
        }
    }
    dp[0][0] = 1;
    for(int i = 0; i < (1 << n); ++i)
    {
        for(int q = 1; q <= n; q++)
        {
            if(getbit(i,q - 1)) continue;
            for(int p = 0; p <= n; p++)
            {
                if(abs(p - q) > k && p != 0)
                {
                    continue;
                }
                int newmask = i | (1 << (q - 1));
                dp[newmask][q] += dp[i][p];
            }
        }
    }
    int ans = 0;
    int fullmask = (1 << n) - 1;
    for(int i = 1; i <= n; ++i) ans += dp[fullmask][i];
    return ans;
}

signed main()
{
    int t;
    cin >> t;
    while(t--)
    {
        cin >> n >> q;
        cout << solve(n , q) << endl;
    }
}