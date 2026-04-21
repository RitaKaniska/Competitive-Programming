#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n;
    cin >> n;
    if(n % 2 == 0)
    {
        cout << -1 << endl;
        return;
    }
    else if(n == 3)
    {
        cout << 3 << ' ' << 2 << ' ' << 1 << endl;
        return;
    }
    else if(n % 3 == 1)
    {
        cout << n << ' ' << 1 << ' ';
        for(int i = 2; i <= n - 1; ++i)
        {
            cout << i << ' ';
        }
        cout << endl;
        return;
    }
    else
    {
        cout << 1 << ' ' << n << ' ';
        for(int i = 2; i <= n - 1; ++i)
        {
            cout << i << ' ';
        }
        cout << endl;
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