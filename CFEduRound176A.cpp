#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n,k;
    cin >> n >> k;
    int ans = 0;
    int temp = n;
    temp = max(0LL,n-k);
    ans++;
    ans += (temp / (k-1));
    if(temp % (k - 1) != 0) ans++;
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