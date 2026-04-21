#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    string s;
    cin >> s;
    int ans = 0;
    for(int i = 0; i < s.size();++i)
    {
        if(s[i] == '1') ans++;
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