#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n,m;
    cin >> n >> m;
    int a[m];
    for(int i = 0; i < m; ++i) cin >> a[i];
    sort(a, a + m);
    int ptr = 0;
    cout << n - m << endl;
    for(int i = 1; i <= n; ++i)
    {
        if(ptr < m)
        {
            if(i == a[ptr])
            {
                ptr++;
                continue;
            }
        }
        cout << i << ' ';
    }
}

signed main()
{
    solve();
}