#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 5e5 + 10;
int a[maxn];
int n;

bool check(int a[],int n)
{
    int checker;
    for(int i = 0 ; i < n; ++i)
    {
        checker = 2 * max(i - 0, n - 1 - i);
        if(a[i] <= checker) return false;  
    }
    return true;
}

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i) cin >> a[i];
    if(check(a,n)) cout << "YES" << endl;
    else cout << "NO" << endl;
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