#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int n;
int a[maxn];

signed main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int sum1 = 0;
        int sum2 = 0;
        int k;
        cin >> n;
        for(int i = 0; i < n; ++i)
        {
            cin >> a[i];
        }
        int cnt1 = 0;
        for(int i = 0; i < n; i += 2)
        {
            cnt1++;
            sum1+=a[i];
        }
        for(int i = 1; i < n; i +=2) sum2+=a[i];
        if(sum1 % cnt1 == 0 && sum2 % (n - cnt1) == 0 && (sum1 / cnt1) == (sum2 / (n - cnt1))) cout << "YES" <<endl;
        else cout << "NO" << endl;
    }
}