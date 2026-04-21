#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 1e5 + 10;
const int inf = 1e18 + 10;

int n;
int a[maxn];
int dp[maxn];

signed main()
{
    cin >> n;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i];
        dp[i] = inf;
    }
    dp[0] = 0;
    for(int i = 1; i < n; ++i)
    {
        if(i - 1 >= 0) dp[i] = min(dp[i],dp[i - 1] + abs(a[i] - a[i - 1]));
        if(i - 2 >= 0) dp[i] = min(dp[i],dp[i - 2] + abs(a[i] - a[i - 2]));
    }
    cout << dp[n - 1] << endl;
}