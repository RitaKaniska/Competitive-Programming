#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 5000;
int n;
int a[2][maxn];

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i) cin >> a[0][i];
    for(int i = 0; i < n; ++i) cin >> a[1][i];

    int ans = -1e18;
    int sum = 0;
    for(int i = 0; i < n; ++i)
    {
        sum += max(a[0][i],a[1][i]);
    }
    for(int i = 0; i < n; ++i)
    {
        ans = max(ans,sum + min(a[0][i],a[1][i]));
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