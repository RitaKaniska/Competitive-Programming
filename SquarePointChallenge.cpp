#include<bits/stdc++.h>
#define int long long

using namespace std;

int manhattan(pair<int,int> a, pair<int,int> b)
{
    return abs(a.first - b.first) + abs(a.second - b.second);
}

void solve()
{
    int n, rk, ck, rd, cd;
    cin >> n >> rk >> ck >> rd >> cd;
    
    // Choose corner away from Doran
    pair<int,int> corner;
    if(rk < rd) corner.first = 0;
    else corner.first = n;
    if(ck < cd) corner.second = 0;
    else corner.second = n;

    pair<int,int> krug = {rk, ck};
    pair<int,int> doran = {rd, cd};
    
    int dist_corner = manhattan(krug, corner);
    int dist_doran = manhattan(krug, doran);

    if(rk == rd)
    {
        int ans = abs(corner.second - ck) + abs(ck - cd);
        cout << ans << endl;
        return;
    }
    if(ck == cd)
    {
        int ans = abs(corner.first - rk) + abs(rk - rd);
        cout << ans << endl;
        return;
    }
    
    if(dist_doran > dist_corner)
    {
        cout << -1 << endl;
        return;
    }
    int ans = dist_corner + (dist_doran - dist_corner) / 2;
    cout << ans << endl;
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