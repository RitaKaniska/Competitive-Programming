#include<bits/stdc++.h>
#define int long long

using namespace std;

const int mod = 1e9 + 7;

void solve()
{
    int n;
    cin >> n;
    int ans = 0;
    for(int i = 1; i <= sqrt(n); ++i)
    {
        if(n % i == 0)
        {
            ans = (ans + i) % mod;
            ans = (ans + n / i) % mod;
        }
    }
    cout << ans << endl;
}

signed main()
{
    solve();
}