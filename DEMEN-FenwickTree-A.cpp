#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 1e5 + 10;

int n,q;
int a[maxn];
int BIT[maxn];

void update(int u,int v)
{
    int idx = u;
    while(idx <= n)
    {
        BIT[idx] = BIT[idx] - a[u] + v;
        idx += ((-idx) & idx);
    }
}

int getsum(int p)
{
    int idx = p;
    int ans = 0;
    while(idx > 0)
    {
        ans += BIT[idx];
        idx -= ((-idx) & idx);
    }
    return ans;
}

void solve()
{
    cin >> n >> q;
    int query,b,c;
    while(q--)
    {
        cin >> query >> b >> c;
        if(query == 1)
        {
            update(b,c);
            a[b] = c;
        }
        else
        {
            cout << getsum(c) - getsum(b - 1) << endl;
        }
    }
}

signed main()
{
    solve();   
}
