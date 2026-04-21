#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    string s;
    cin >> s;
    int flag = 0;
    int ans = 0;
    for(int i = 0; i < s.size(); ++i)
    {
        if(s[i] == s[i + 1])
        {
            flag = 1;
            break;
        }
    }
    if(flag == 1) ans = 1;
    else ans = s.size();
    cout << ans << endl;
}

signed main()
{
    int t;
    cin >> t;
    while(t--) solve();
}