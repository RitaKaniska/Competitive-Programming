#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 1010;
const int mod = 1e9 + 7;
int h,w;
string s[maxn];
int dp[maxn][maxn];

signed main()
{
    cin >> h >> w;
    dp[0][0] = 1;
    for(int i = 0; i < h; ++i)
    {
        cin >> s[i];
    }
    for(int i = 0; i < h; ++i)
    {
        for(int j = 0; j < w; ++j)
        {
            if(s[i][j] == '#') continue;
            if(i - 1 >= 0)
            {
                if(s[i][j] == '.')dp[i][j] = (dp[i][j] + dp[i - 1][j]) % mod;
            }
            if(j - 1 >= 0) 
            {
                if(s[i][j] == '.')dp[i][j] = (dp[i][j] + dp[i][j - 1]) % mod;
            }
        }
    }
    cout << dp[h - 1][w - 1] << endl;
}