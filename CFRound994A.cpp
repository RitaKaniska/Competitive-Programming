#include<bits/stdc++.h>
#define int long long

using namespace std;

int n, a[100];

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    int cntseg = 0;
    if(a[0] != 0) cntseg++;
    int cnt0 = (a[0] == 0);
    for(int i = 1; i < n; ++i)
    {
        if(a[i - 1] == 0 && a[i] > a[i - 1]) cntseg++;
        if(a[i] == 0) cnt0++;
    }
    if(cnt0 == n)
    {
        cout << 0 << endl;
        return;
    }
    if(cnt0 == 0 || cntseg == 1)
    {
        cout << 1 << endl;
        return;
    }
    else
    {
        cout << 2 << endl;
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