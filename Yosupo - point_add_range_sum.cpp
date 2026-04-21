#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 5e5 + 10;
int n,q;
int a[maxn];
int st[4 * maxn];

void build(int id,int l,int r)
{
    if(l == r)
    {
        st[id] = a[l];
        return;
    }
    int mid = l + r >> 1;
    build(2 * id,l,mid);
    build(2 * id + 1, mid + 1, r);
    st[id] = st[2 * id] + st[2 * id + 1];
}

void update(int id,int l,int r,int i,int val)
{
    if(i < l || i > r) return;
    if(l == r)
    {
        st[id] += val;
        return;
    }
    int mid = l + r >> 1;
    update(2 * id, l, mid, i, val);
    update(2 * id + 1, mid + 1, r, i, val);
    st[id] = st[2 * id] + st[2 * id + 1];
}

int query(int id,int l,int r,int u,int v)
{
    if(l > v || r < u) return 0;
    if(l >= u && r <= v) return st[id];
    int mid = l + r >> 1;
    return query(2 * id, l, mid, u ,v) + query(2 * id + 1, mid + 1, r, u, v);
}

void solve()
{
    cin >> n >> q;
    for(int i = 1; i <= n; ++i) cin >> a[i];
    build(1,1,n);
    int que,b,c;
    while(q--)
    {
        cin >> que >> b >> c;
        if(que == 0)
        {
            update(1,1,n,b + 1,c);
        }
        else
        {
            cout << query(1,1,n,b + 1, c) << endl;
        }
    }
}

signed main()
{
    solve();    
}