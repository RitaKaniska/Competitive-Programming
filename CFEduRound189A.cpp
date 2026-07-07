#include<bits/stdc++.h>
#define int long long

using namespace std;
void solve()
{
    int x,y;
    cin >> x >> y;
    int tmp = __gcd(x,y);
    x /= tmp;
    y /= tmp;
    if(y - 1 > x)
    {
        cout << "YES" << endl;
    }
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