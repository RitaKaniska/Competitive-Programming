#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n;
pair<int,int> a[maxn];

struct Node
{
    int end;
    int count;
};

struct cmp
{
    bool operator() (pair<int,int> a, pair<int,int> b)
    {
        return a.second > b.second;
    }
};

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i].second >> a[i].first;
    }
    sort(a,a+n);
    int start = 0;
    int end = 0;
    priority_queue<pair<int,int> ,vector<pair<int,int>> , cmp> pq;
    for(int i = 0; i < n; ++i)
    {
        start = a[i].second;
        end = a[i].first;
        pq.push({1,end});
        while(pq.top().second < start)
        {
            cout << pq.top().first << endl;
            pq.push({pq.top().first + 1, end});
            pq.pop();
        }
    }
    int ans = 0;
    while(!pq.empty())
    {
        ans = max(ans,pq.top().first);
        pq.pop();
    }
    cout << ans << endl;
}

signed main()
{
    solve();    
}