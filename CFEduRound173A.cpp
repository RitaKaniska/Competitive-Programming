#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n;
    cin >> n;
    int ans = 1;
    while(n > 3)
    {
        ans *= 2;
        n /=4;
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