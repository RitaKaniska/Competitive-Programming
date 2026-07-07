#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 998244353;

int countMod(int x, int r)
{
    if (x < 0)
        return 0;
    return x / 4 + (x % 4 >= r ? 1 : 0);
}

void solve()
{
    int n, x;
    cin >> n >> x;
    int a0 = countMod(x - 1, 3) + 1;
    int b0 = countMod(n, 3) - countMod(x - 1, 3);
    int a1 = countMod(x - 1, 1);
    int b1 = countMod(n, 1) - countMod(x - 1, 1);

    int ans = (a0 % mod * (b0 % mod) + a1 % mod * (b1 % mod)) % mod;
    cout << ans << "\n";
}

signed main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
}