#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n;
int a[maxn];

void solve()
{
    cin >> n;
    for(int i = 0; i < n; ++i) cin >> a[i];
    int temp = n - 2;
    sort(a, a + n);
    int l = 0, r = n - 1;
    int curr;
    while(l < n)
    {
        curr = a[l] * a[r];
        if(curr == temp)
        {
            cout << a[l] <<' '<< a[r] << endl;
            return; 
        }
        else if(curr > temp) r--;
        else l++;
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