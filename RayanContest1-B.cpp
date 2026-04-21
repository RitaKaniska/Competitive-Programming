#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n,m,k;
string s;
int pos[maxn];

void solve()
{
    cin >> n >> m >> k >> s;
    fill(pos,pos+n,0);
    int ans = 0;
    int cnt = 0;
    int sum = 0;
    for(int i = 0; i < n; ++i)
    {
        sum += pos[i];
        if(sum || s[i] == '1')cnt = 0;
        else
        {
            cnt++;
            if(cnt == m)
            {
                sum++;
                ans++;
                cnt = 0;
                if(i + k < n) pos[i + k]--;
            }
        }
    }
    cout << ans << endl;
}

signed main()
{
    int t;
    cin >> t;
    while(t--)
    {
        solve();
    }
}