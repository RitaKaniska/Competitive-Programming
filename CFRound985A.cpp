#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int a,b,c;
    cin >> a >> b >> c;
    if(c == 1)
    {
        int ans = b - a + 1;
        cout << ans << endl;
        return;n
    }
    int num = c - 1;
    double a1 = (double) ((double)a / (double)c);
    //cout << a1 << endl;
    a1 = ceil(a1);
    double b1 = (double) ((double)b / (double)c);
    //cout << b1 << endl;
    b1 = floor(b1);
    a1 = max(a,(int)a1);
    b1 = min(b,(int)b1);
    int ans = max(0LL,(int)(b1 - a1 + 1));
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