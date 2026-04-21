#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 3e5 + 10;
int P[maxn], Q[maxn], ans[maxn];

void solve()
{
    int n;
    cin >> n;
    for(int i = 1; i <= n; ++i)
    {
        cin >> P[i];
    }
    for(int i = 1; i <= n; ++i)
    {
        cin >> Q[i];
    }
    for(int i = 1; i <= n; ++i)
    {
        ans[Q[i]] = Q[P[i]];
    }
    for(int i = 1; i <= n; ++i)
    {
        cout << ans[i] << ' ';
    }
}

signed main()
{
    solve();
}