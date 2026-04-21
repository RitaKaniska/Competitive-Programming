#include<bits/stdc++.h>
#define int long long

using namespace std;

struct cows
{
    int height;
    int weight;
    int strength;
};

int n,h;
cows a[20];
const int inf = 1e18 + 10; 

void solve()
{
    cin >> n >> h;
    for(int i = 0; i < n; ++i)
    {
        cin >> a[i].height >> a[i].weight >> a[i].strength;
    }
    sort(a,a+n,[](cows &x,cows &y){return x.strength > y.strength;});
    int fullmask = (1 << n) - 1;
    pair<int,int> dp[fullmask + 1];
    dp[0].first = inf;
    dp[0].second = 0;
    for(int i = 1; i <= fullmask;++i)
    {
        for(int j = 0; j < n;++j)
        {
            if((1 << j) & i == 0) continue;
            
        }
    }
}

signed main()
{
    solve();
}