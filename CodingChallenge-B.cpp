#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int a,b,c;
    cin >> a >> b >> c;
    int mod = (a + b + c) % 3;
    if(mod == 0 && (((a % 3) != (b % 3)) || ((b % 3)  != (c % 3))))
    {
        cout << "NO" << endl;
        return;
    }
    if(mod == 0)
    {
        cout << "YES" << endl;
        return;
    }
    int ab;
    if(a % 3 == b % 3 || a % 3 == c % 3 || b % 3 == c % 3)
    {
        cout << "YES" << endl;
        return;
    }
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