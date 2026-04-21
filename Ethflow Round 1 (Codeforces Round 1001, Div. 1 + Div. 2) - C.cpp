#include<bits/stdc++.h>
#define int long long

using namespace std;

int n,a[50];

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }
    sort(a,a+n);
    vector<int> pos;
    vector<int> temp;
    queue<int> nega;
    int tmp = 0;
    for(int i = 0; i < n; ++i)
    {
        if(a[i] < 0) nega.push(a[i]);
        if(a[i] > 0) pos.push_back(a[i]);
    }
    int sz = nega.size() + pos.size();
    cout << sz << endl;
    int ans = 0;
    for(int i = 1; i < n; ++i)
    {
        temp.clear();
        for(int i = 0; i < min(nega.size(),pos.size());++i)
        {
            temp.push_back(pos[pos.size() - 1]);
            temp.push_back(nega.front());
            pos.pop_back();
            nega.pop();
        }
        for(int i = 1; i < temp.size(); ++i)
        {
            tmp = a[i] - a[i - 1];
            if(tmp < 0) nega.push(tmp);
            if(tmp > 0) temp.push_back(tmp);
            if(tmp == 0) sz--;
        }
        sz--;
        if(sz == 1)
        {
            if(nega.empty()) ans = pos[0];
            else ans = -nega.front();
        }
    }
    //Yosupo - point_add_range_sumcout << ans << endl;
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