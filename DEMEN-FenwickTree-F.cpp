#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n,q,bit[maxn],diff[maxn],a[maxn],bit2[maxn];

void updatepoint(int b[],int u,int v)
{
    int idx = u;
    while(idx <= n)
    {

        b[idx] += v;
        idx += (idx & (-idx));
        
    }
}

void updaterange(int l,int r,int v)
{
    updatepoint()
    updatepoint(diff,l,v);
    updatepoint(diff,r + 1, - v);
}

int get(int u)
{
    int ans = 0;
    while(u > 0)
    {
        ans += bit[u];
        u -= (u & (-u));
    }
    return ans;
}



signed main()
{

}