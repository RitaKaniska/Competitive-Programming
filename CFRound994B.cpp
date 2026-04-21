#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    string s;
    int n;
    cin >> n;
    cin >> s;
    int firstt = s.size();
    int lasts = -1;
    for(int i = n - 1; i >= 0; i--)
    {
        if(s[i] == 'p') firstt = i;
    }
    for(int i = 0; i < n; ++i)
    {
        if(s[i] == 's') lasts = i;
    }
    //cout << firstt << ' ' << lasts << endl;
    if(firstt != s.size() && (s[n - 1] == '.'))
    {
        cout << "NO" << endl;
        return;
    }
    if(lasts != -1 && (s[0] == '.'))
    {
        cout << "NO" << endl;
        return;
    }
    if(firstt < lasts)
    {
        cout << "NO" << endl;
    }
    else cout << "YES" << endl;
    return;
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