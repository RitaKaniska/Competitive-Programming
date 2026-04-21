#include<bits/stdc++.h>
#define int long long

using namespace std;

bool check(int n,int a[])
{
    for(int i = 0; i < n - 1; ++i)
    {
        if(max(a[i],a[i + 1]) < min(a[i],a[i + 1]) * 2) return true;
    }
    return false;
}

void solve()
{
    int n,a[200];
    cin >> n;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    if(check(n,a) == true) cout << "YES" << endl;
    else cout << "NO" << endl;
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