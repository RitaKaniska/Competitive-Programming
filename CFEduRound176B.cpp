#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 5000;
int n,k;
pair<int,int> a[maxn];
int b[maxn];
bool check[maxn];

void solve()
{
    cin >> n >> k;
    for(int i = 0; i < n; ++i)
    {
        cin >> b[i];
        a[i].first = b[i];
        a[i].second = i;
    }    
    sort(a,a+n);
    int ans = 0;
    int left = n- 1;
    int right = 0;
    for(int i = n-1; i > n-k; i--)
    {
        ans += a[i].first;
        left = min(a[i].second,left);
        right = max(a[i].second,right);
        check[a[i].second] = true;
    }
    int last = 0;
    cout << left << ' ' << right << endl;
    for(int i = left; i <= right; ++i)
    {
        if(check[i] == false)last = max(last,b[i]);
    }
    if(check[0] == false) last = max(last,b[0]);
    if(check[n - 1] == false) last = max(last,b[n - 1]);
    cout << last << endl;
    ans += last;
    //cout << ans << endl;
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