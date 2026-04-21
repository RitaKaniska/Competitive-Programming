#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n,a[maxn];
int dpmaxn[maxn], prefixsum[maxn];

void solve()
{
    cin >> n ;
    dpmaxn[0] = 0;
    for(int i = 1; i <= n; ++i)
    {
        cin >> a[i];
        dpmaxn[i] = max(dpmaxn[i-1], a[i]);
    }
    dpmaxn[n + 1] = 
    prefixsum[n] = a[n];
    prefixsum[n + 1] = 0;
    for(int i = n-1; i >= 1; --i)
    {
        prefixsum[i] = prefixsum[i+1] + a[i];
    }
    for(int i = 1; i <= n; ++i)
    {
        cout << dpmaxn[n - i + 1] + prefixsum[n - i + 2] << " ";
    }
    cout << endl;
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