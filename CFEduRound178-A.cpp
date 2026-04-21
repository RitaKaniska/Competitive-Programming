#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int a,b,c;
    cin >> a >> b >> c;
    int sum = a + b + c;
    if(sum % 3 != 0)
    {
        cout << "NO" << endl;
        return;
    }
    else
    {
        int mod = sum / 3;
        if(mod >= a && mod >= b)
        {
            cout << "YES" << endl;
            return;
        }
        else
        {
            cout << "NO" << endl;
            return;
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