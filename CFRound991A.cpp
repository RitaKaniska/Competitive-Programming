#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    string s;
    int n,m;
    cin >> n >> m;
    vector<int> v;
    while(n--)
    {
        cin >> s;
        v.push_back(s.size());
    }
    int ans = 0;
    int cnt = 0;
    for(int i = 0; i < v.size(); ++i)
    {
        cnt+=v[i];
        if(cnt > m) break;
        ans++;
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