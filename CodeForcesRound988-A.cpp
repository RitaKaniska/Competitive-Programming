#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n;
    cin >> n;
    map<int,int> mp;
    while(n--)
    {
        int a;
        cin >> a;
        mp[a]++;
    }
    int ans = 0;
    for(auto x : mp)
    {
        ans += x.second / 2;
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