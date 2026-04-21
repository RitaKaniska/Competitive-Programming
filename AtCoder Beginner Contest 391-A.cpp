#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    string s;
    cin >> s;
    string ans;
    for(int i = 0; i < s.size(); ++i)
    {
        if(s[i] == 'N') ans += 'S';
        if(s[i] == 'S') ans += 'N';
        if(s[i] == 'E') ans += 'W';
        if(s[i] == 'W') ans += 'E';
    }
    cout << ans << endl;
}

signed main()
{
    solve();
}