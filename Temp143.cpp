#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int a[maxn];

void solve()
{
    int n,k;
    cin >> n >> k;
    if(k % 2 == 0)
    {
        for(int i = 0; i < n; ++i)
        {
            a[i] = n - 1;
        }
        a[n - 2] = n;
    }
    else
    {
        for(int i = 0; i < n; ++i)
        {
            a[i] = n;
        }
        a[n - 1] = n - 1;
    }
    for(int i = 0; i < n; ++i)
    {
        cout << a[i] << ' ';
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