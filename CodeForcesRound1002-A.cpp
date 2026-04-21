#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int n;
    int temp;
    map<int,int> a,b,c;
    cin >> n;
    for(int i = 0; i < n ;++i)
    {
        cin >> temp;
        a[temp]++;
    }
    for(int i = 0; i < n ;++i)
    {
        cin >> temp;
        b[temp]++;
    }
    if(a.size() >= 3 || b.size() >= 3)
    {
        cout << "YES" << endl;
        return;
    }
    if(a.size() == 2 && b.size() == 2) 
    {
        cout << "YES" << endl;
        return;
    }
    if(a.size() == 1 || b.size() == 1)
    {
        cout << "NO" << endl;
        return;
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