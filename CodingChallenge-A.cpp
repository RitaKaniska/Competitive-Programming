#include<bits/stdc++.h>
#define int long long 

using namespace std;

signed main()
{
    int n,k;
    cin >> n >> k;
    int a[2 * n + 1];
    for(int i = 1; i <= n; ++i)
    {
        a[i] = 1;
        a[n + i] = 0;
    }
    int cnt = n;
    while(k--)
    {
        int c,b;
        cin >> c >> b;
        if(c > b) swap(c,b);
        if(a[c] == 1 && a[b] == 0 && c <= n && b > n)
        {
            cnt--;
        }
        else if(a[c] == 0 && a[b] == 1 && c <= n && b > n)
        {
            cnt++;
        }
        swap(a[c],a[b]);
        cout << cnt << endl;
    }
}