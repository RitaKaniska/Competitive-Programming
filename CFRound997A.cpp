#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int a,b,c;
    cin >> a >> b >> c;
    if(abs(b - c) % 2 == 0) cout << "YES" << endl;
    else cout << "NO" << endl;
}

signed main()
{
    int t;
    cin>> t;
    while(t--)
    {
        solve();
    }
}