#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n,m;
    cin >> n >> m;
    vector<int> ans;
    if(n > m)
    {
        cout << - 1 << endl;
        return;
    }
    if(m % n != 0)
    {
        cout << -1 << endl;
        return;
    }
    if(m == n)
    {
        cout << 0 << endl;
        return;
    }
    int tmp = n;
    while(tmp != m)
    {
        int k = m / tmp;
        if(__gcd(k,tmp) == 1)
        {
            cout << -1 << endl;
            return;
        }
        ans.push_back(__gcd(tmp,k));
        tmp *= __gcd(tmp,k);
    }
    cout << ans.size() <<' ';
    for(int i = 0; i < ans.size();++i)
    {
        cout << ans[i] <<' ' ;
    }
    cout << endl;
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