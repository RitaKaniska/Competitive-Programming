#include<bits/stdc++.h>
#define int long long

using namespace std;
const int maxn = 2e5 + 10;
int a[maxn];
void solve()
{
    int n,k,p,q;
    cin >> n >> k >> p >> q;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i];
        a[i] = a[i] % p % q;
    }
    int ans = 0;
    for(int i = 0; i < n; ++i)
    {
        ans += a[i];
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