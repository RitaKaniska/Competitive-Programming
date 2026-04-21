#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 1e5 + 10;
int n,a[maxn];
stack<int> s;
vector<int> v;

void solve()
{
    while(!s.empty()) s.pop();
    v.clear();
    cin >> n;
    for(int i = 0; i < n; ++i) cin >> a[i];
    for(int i = 0; i < n; ++i)
    {
        while(a[s.top()] > a[i]) s.pop();
        s.push(i);
    }
    while(!s.empty())
    {
        int i = s.top();
        v.push_back(i);
    }
    reverse(v.begin(),v.end());
    int ptr = 0;
    for(int i = 0; i < n; ++i)
    {
        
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