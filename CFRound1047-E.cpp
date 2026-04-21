#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;

int a[maxn];
int n,k;
int counter[maxn];

void solve()
{
    cin >> n >> k;
    for(int i = 0; i < n; ++i)
    {
        counter[i] = 0;
        cin >> a[i];
    }
    sort(a,a + n);
    int mex = 0;
    for(int i = 0; i < n; ++i)
    {
        if(a[i] == mex) mex++;
        counter[a[i]]++;
    }
    for
}

signed main()
{
    int t;
    cin >> t;
    while(t--) solve();
}