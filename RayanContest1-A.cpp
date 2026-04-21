#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int a,b;
    cin >> a >> b;
    int lcm = a / __gcd(a,b) * b;
    cout << lcm << endl;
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