#include<bits/stdc++.h>
#define int long long

using namespace std;

int n;
int a;

void solve()
{
    cin >> n;
    int flag = 0;
    for(int i = 0; i < n; ++i)
    {
        cin >> a;
        if(a <= 1)
        {
            flag = 1;
        }
    }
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