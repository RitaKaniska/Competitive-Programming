#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 2e5 + 10;
int n,m;
int a[maxn];
void solve()
{
    cin >> n >> m;
    for(int i =0 ;i  < n; ++i) cin >> a[i];
    int flag = 0;
    int cnt = 1;
    int ans = 1;
    for(int i = 1; i < n; ++i)
    {
        if(a[i] == a[i - 1])
        {
            cnt++;
            ans = max(ans,cnt);
        }
        else
        {
            ans = max(ans,cnt);
            cnt = 1;
        }
    }
    ans = max(ans,cnt);
    if(ans >= m)
    {
        cout << "NO" << endl;
    }
    else
    {
        cout << "YES" << endl;
    }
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