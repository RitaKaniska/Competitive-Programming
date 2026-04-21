#include<bits/stdc++.h>
#define  int long long

using namespace std;

const int maxn = 5010;
string s,t;
int dp[maxn][maxn];

void solve()
{
    cin >> s >> t;
    dp[0][0] = 0;
    for(int i = 0; i < s.size();++i)
    {
        for(int j = 0; j < t.size();++j)
        {
            dp[i][j] = 0;
            if(i > 0)dp[i][j] = max(dp[i][j],dp[i - 1][j]);
            if(j > 0)dp[i][j] = max(dp[i][j],dp[i][j - 1]);
            if(i > 0 && j > 0)dp[i][j] = max(dp[i][j],dp[i - 1][j - 1] + (s[i] == t[j]));
        }
    }
    cout << t.size() + s.size() - 2 * dp[s.size() - 1][t.size() - 1] << endl;
}

signed main()
{
    int t;
    t = 1;
    while(t--)
    {
        solve();
    }
}