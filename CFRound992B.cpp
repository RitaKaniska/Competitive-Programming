#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n;
    cin >> n;
    if(n == 1)
    {
        cout << 1 << endl;
        return;
    }
    if(n == 2)
    {
        cout << 2 << endl;
        return;
    }
    int k = 1;
    int times = 1;
    while(k < n)
    {
        k = (k + 1) * 2;
        times++;
    }
    cout << times << endl;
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