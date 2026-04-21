#include<bits/stdc++.h>
#define int long long
using namespace std;

void solve()
{
    int a,b,c;
    cin >> a >> b >> c;
    if(b == 1)
    {
        cout << c << endl;
        return;
    }
    if(b == 0 && (c == a - 1 || c == a - 2))
    {
        cout << a - 1 << endl;
        return;
    }
    if(b == 0)
    {
        cout << -1 << endl;
        return;
    }
    if(c > a-1)
    {
        cout << a << endl;
        return;
    }
    int k = a % b;
    int j = a - k;
    int cnt = j / b; 
    cout << a - cnt << endl;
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