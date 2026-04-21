#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n;
    cin >> n;
    if(n < 5)
    {
        cout << -1 << endl;
        return;
    }
    for(int i = 2; i <= n; i += 2)
    {
        if(i != 4)cout << i <<' ';
    }
    cout << 4 << ' ' << 5 << ' ';
    for(int i = 1;i <= n; i += 2)
    {
        if(i != 5)cout << i << ' ';
    }
    return;
}

signed main()
{
    int t;
    cin >> t;
    while(t--) solve();
}