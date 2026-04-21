#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n,k;
    map<int,int> mp;
    cin >> n;
    for(int i = 0; i < n; ++i)
    {
        cin >> k;
        mp[k]++;
    }
    int cnt1 = 0, cntnot1 = 0;
    for(auto x : mp)
    {
        if(x.second == 1)
        {
            cnt1++;
        }
        else cntnot1++;
    }
    int ans = cntnot1 + ((cnt1 + 1) / 2) * 2;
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