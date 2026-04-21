#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;

struct node
{
    int maxpre,maxsuf,maxsum,sum;
};

node mergenode(node a, node b)
{
    node temp;
    temp.maxpre = max(a.maxpre,a.sum + b.maxpre);
    temp.maxsuf = max(b.maxsuf,b.sum + a.maxsuf);
    temp.sum = a.sum + b.sum;
    temp.maxsum = max({a.maxsum,b.maxsum,a.maxsuf + b.maxpre});
    return temp;
}

int n,m;
int a[maxn];
node st[4 * maxn];

void build(int id,int l,int r)
{
    if(l == r)
    {
        st[id] = {max(0LL,a[l]),max(0LL,a[l]),max(0LL,a[l]),a[l]};
        return;
    }
    int mid = l + r >> 1;
    build(2 * id,l,mid);
    build(2 * id + 1,mid + 1,r);
    st[id] = mergenode(st[2 * id],st[2 * id + 1]);
}

void update(int id,int l,int r,int i,int val)
{
    if(i < l || i > r) return;
    if(l == r)
    {
        st[id] = {max(0LL,val),max(0LL,val),max(0LL,val),val};
        return;
    }
    int mid = l + r >> 1;
    update(2 * id, l, mid, i, val);
    update(2 * id + 1, mid + 1, r, i, val);
    st[id] = mergenode(st[2 * id],st[2 * id + 1]);
}

void solve()
{
    cin >> n >> m;
    for(int i = 1; i <= n; ++i) cin >> a[i];
    build(1,1,n);
    int k,v;
    while(m--)
    {
        cin >> k >> v;
        update(1,1,n,k,v);
        cout << st[1].maxsum << endl;
    }
}

signed main()
{
    solve();
}