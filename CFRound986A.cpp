#include<bits/stdc++.h>
#define int long long

const int times = 1e5;

using namespace std;

bool check(string s, int times, int x,int y)
{
    int x1 = 0;
    int y1 = 0;
    if(x1 == x && y1 == y) return true;
    string k = "";
    while(times--) k += s;
    for(int i = 0; i < k.size();++i)
    {
        if(k[i] == 'N') y1++;
        if(k[i] == 'S') y1--;
        if(k[i] == 'W') x1--;
        if(k[i] == 'E') x1++;
        if(x1 == x && y1 == y) return true;
    }
    return false;
}

void solve()
{
    string s;
    int n,a,b;
    cin >> n >> a >> b;
    cin >> s;
    int calx = 0,caly = 0;
    for(int i = 0; i < s.size();++i)
    {
        if(s[i] == 'N') caly++;
        if(s[i] == 'S') caly--;
        if(s[i] == 'W') calx--;
        if(s[i] == 'E') calx++;
    }
    if(check(s,times,a,b) == true) cout << "YES" << endl;
    else cout << "NO" <<endl;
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