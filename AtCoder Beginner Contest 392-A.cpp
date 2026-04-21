#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int a[3];
    for(int i = 0; i < 3; ++i) cin >> a[i];
    sort(a, a + 3);
    if(a[0] * a[1] == a[2]) cout << "Yes" << endl;
    else cout << "No" << endl;
}

signed main()
{
    solve();
}