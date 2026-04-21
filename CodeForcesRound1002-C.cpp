#include<bits/stdc++.h>
#define int long long 

using namespace std;

const int maxn = 305;
int n;
int a[maxn][maxn];
int suffix[maxn];

void solve()
{
    cin >> n;
    for(int i=1;i<=n;i++){
        suffix[i]=0;
        for(int j=1;j<=n;j++){
            cin>>a[i][j];
        }
    }
    for(int i = 1; i <= n; ++i)
    {
        suffix[i] = 0;
        for(int j = n; j >= 0; j--)
        {
            if(a[i][j] != 1) break;
            suffix[i]++;
        }
    }
    multiset<int> s;
    for(int i = 1; i <= n; ++i)
    {
        s.insert(suffix[i]);
    }
    int ans = 1;
    while(!s.empty())
    {
        int cur = *s.begin();
        if(cur >= ans)
        {
            ans++;
        }
        s.extract(cur);
    }
    cout << min(ans,n) << endl;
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