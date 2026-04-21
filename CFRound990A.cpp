#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n,a[100];
    cin >> n;
    for(int i = 0; i < n ; ++i) cin >> a[i];
    int counter = 0, cnt = 0;
    int ans = 0;
    int value = 1;
    for(int i = 0; i < n; ++i)
    {
        cnt += a[i];
        while(cnt >= value)
        {
            if(cnt == value) ans++;
            counter++;
            value = (counter * 2 + 1) * (counter * 2 + 1);
        }
    }
    cout << ans << endl;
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