#include<bits/stdc++.h>
#define int long long
using namespace std;

void solve()
{
    string s;
    cin >> s;
    int n = s.size();
    int cnt = 0;
    for(int i = 1; i < n; ++i)
    {
        if(s[i] == s[i - 1]) cnt++;
    }
    if(cnt >= 3)
    {
        cout << "NO" << endl;
    }
    else
    {
        cout << "YES" << endl;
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