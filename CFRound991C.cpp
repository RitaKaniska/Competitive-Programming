#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    string n;
    cin >> n;
    int cnt2 = 0;
    int cnt3 = 0;
    int sum = 0;
    for(int i = 0; i < n.size(); ++i)
    {
        int temp = (int)(n[i] - '0');
        if(temp % 10 == 3) cnt3++;
        if(temp % 10 == 2) cnt2++;
        sum += temp;
    }
    for(int i = 0; i < min(10LL,cnt2 + 1);++i)
    {
        for(int j = 0; j < min(10LL,cnt3 + 1);++j)
        {
            int v = (sum + i * 2 + j * 6) % 9;
            if(v == 0)
            {
                cout << "YES" << endl;
                return;
            }
        }
    }
    cout << "NO" << endl;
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