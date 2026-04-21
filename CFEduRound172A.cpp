#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n,k,a[1010];
    cin >> n >> k;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    sort(a,a + n);
    int ans = 0;
    int cnt = 0;
    for(int i = n - 1; i >= 0; i--)
    {
        if(cnt + a[i] > k)
        {
            break;
        }
        else cnt += a[i];
    }
    ans = k - cnt;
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