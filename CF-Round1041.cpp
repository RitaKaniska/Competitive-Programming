#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 110;

int a[maxn],n;

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i) cin >> a[i];
    int curr = -1;
    int cnt = 0;
    for(int i = 0 ; i < n; ++i)
    {
        if(a[i] >= 0)
        {
            if(a[i] == curr) cnt++;
            curr = a[i];
        }
    }
    cout << curr << endl;
    if(cnt == 0) cout << "YES" << endl;
    else if(cnt == 1)
    {
        if(curr == 0) cout << "NO" << endl;
        else cout << "YES" << endl;
    }
    else cout << "NO" << endl;
}

signed main()
{
    int t;
    cin >> t;
    while(t--)solve();
}