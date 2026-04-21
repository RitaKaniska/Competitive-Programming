#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n,k;
int a[maxn];
void solve()
{
    cin >> n >> k;
    for(int i = 0; i < n; ++i) cin >> a[i];
    int ans = 1;
    for(int i = 1; i <= n - k + 1; ++i)
    {
        if(a[i] != ans)
        {
            cout << ans << endl;
            return;
        }
    }
    ans++;
    if(n - k + 1 >= 2)
    {
        cout << ans << endl;
        return;
    }
    for(int i = n - k + 3; i < n; i += 2)
    {
        if(a[i] == ans) ans++;
        else break;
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