#include<bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 2e5 + 10;

int n;
int a[maxn],b[maxn];

void solve()
{
    cin >> n;
    int total = 0;
    for(int i = 0; i < n;++i)
    {
        cin >> a[i];
    }
    int mindiff = 1e18;
    int maxdiff2 = 0;
    for(int i = 0; i < n; ++i)
    {
        cin >> b[i];
        mindiff = min(mindiff,abs(a[i] - b[i]));
        if(b[i] > a[i])
        {
            total++;
            maxdiff2 = max(maxdiff2, abs(a[i] - b[i]));
        }
    }
    if(mindiff < maxdiff2 || total >= 2) cout << "NO";
    else cout << "YES" ;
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