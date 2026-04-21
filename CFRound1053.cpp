#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 1e5 + 10;
int a[maxn];
int n,m;


void solve()
{
    cin >> n >> m;
    for(int i = 0; i < m; ++i)
    {
        cin >> a[i];
    }
    int flag = 0;
    int maxarr = a[0];
    for(int i = 1; i < m ;++i)
    {
        if(a[i] <= a[i - 1]) flag = 1;
        maxarr = max(a[i],maxarr);
    }
    int ans;
    if(flag == 1 && m > 1)
    {
        ans = 1;
    }
    else
    {
        ans = n -maxarr + 1;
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