#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 5e5 + 10;

int n,q;
int a[maxn];
vector<unordered_map<int,int>> v;

void solve()
{
    cin >> n >> q;
    for(int i = 0; i < n; ++i) cin >> a[i];
    v.resize(n);
    v[0][a[0]]++;
    //cout << v[0][a[0]] << endl;
    for(int i = 1; i < n; ++i)
    {
        v[i] = v[i - 1];
        v[i][a[i]] = v[i - 1][a[i]] + 1;
        //cout << v[i][a[i]] << endl;
    }
    int ans;
    while(q--)
    {
        int l,r,x;
        cin >> l >> r >> x;
        if(l != 0)ans = v[r - 1][x] - v[l][x];
        if(l == 0) ans = v[r - 1][x];
        cout << ans << endl;
    }
}

signed main()
{
    solve();
}