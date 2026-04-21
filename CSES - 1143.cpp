#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n,m;
int h[maxn];
int b[maxn];
int st[4 * maxn];

void build(int id,int l,int r)
{
    if(l == r)
    {
        st[id] = h[l];
        return;
    }
    int mid = l + r >> 1;
    build(2 * id,l,mid);
    build(2 * id + 1, mid + 1, r);
    st[id] = max(st[2 * id],st[2 * id + 1]);
}

void update(int id,int l,int r,int i,int val)
{
    if(i < l || i > r) return;
    if(l == r)
    {
        st[id] -= val;
        return;
    }
    int mid = l + r >> 1;
    update(2 * id,l,mid,i,val);
    update(2 * id + 1, mid + 1, r, i, val);
    st[id] = max(st[2 * id], st[2 * id + 1]);
}

int query(int id,int l,int r,int capacity)
{
    if(l == r) return l;
    int mid = l + r >> 1;
    if(st[2 * id] >= capacity) return query(2 * id,l,mid,capacity);
    else return query(2 * id + 1,mid + 1, r,capacity);
}

void solve()
{
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) cin >> h[i];
    build(1,1,n);
    for(int i = 0 ; i < m; ++i)
    {
        cin >> b[i];
        if(st[1] < b[i])
        {
            cout << 0 <<' ';
            continue;
        }
        int k = query(1,1,n,b[i]);
        cout << k << ' ';
        update(1,1,n,k,b[i]);
    }
}

signed main()
{
    solve();
}