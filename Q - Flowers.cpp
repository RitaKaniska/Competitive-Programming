#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int a[maxn];
int h[maxn];
int n;
int st[4 * maxn];
int dp[maxn];

void update(int id,int l,int r,int i,int val)
{
    if(i < l || i > r) return;
    if(l == r)
    {
        st[id] = val;
        return;
    }
    int mid = l + r >> 1;
    update(2 * id,l,mid,i,val);
    update(2 * id + 1,mid + 1,r,i,val);
    st[id] = max(st[2 * id] , st[2 * id + 1]);
}

int query(int id,int l,int r,int u,int v)
{
    if(r < u || l > v) return 0;
    if(l >= u && r <= v) return st[id];
    int mid = l + r >> 1;
    return max(query(2 * id,l,mid,u,v),query(2 * id + 1,mid + 1,r,u,v));
}

void solve()
{
    cin >> n;
    for(int i = 1; i <= n; ++i) cin >> a[i];
    for(int i = 1; i <= n; ++i) cin >> h[i];
    int idx = 0;
    int val = 0;
    for(int i = 1; i <= n; ++i)
    {
        idx = a[i];
        val = h[i] + query(1,1,n,1,a[i]);
        dp[a[i]] = val;
        update(1,1,n,a[i],dp[a[i]]);
    }
    int ans = 0;
    for(int i = 1; i <= n; ++i) ans = max(ans,dp[i]);
    cout << ans << endl;
}

signed main()
{
    solve();
}