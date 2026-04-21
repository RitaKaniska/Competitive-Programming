#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n,k;
    int a[100],div[100];
    cin >> n >> k;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    for(int i = 0; i < k; ++i) div[i] = 0;
    for(int i = 0; i < n; ++i)
    {
        div[a[i] % k] ++;
    }
    int ans = -1;
    for(int i = 0; i < k; ++i) if(div[i] == 1) ans = i;
    for(int i = 0; i < n; ++i) if(ans == a[i] % k) {ans = i + 1;break;}
    if(ans == -1) cout << "NO";
    else{
        cout << "YES" << endl;
        cout << ans;
    }
    cout << endl;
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