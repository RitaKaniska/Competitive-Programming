#include<bits/stdc++.h>
#define int long long

using namespace std;

void solve()
{
    int l,r,G;
    cin >> l >> r >> G;
    int A = l % G == 0 ? l : (((l / G) * G) + G);
    int B = (r / G) * G;
    if(__gcd(A,B) != G) B -= G;
    if(A > r || B < l) 
    
    {
        cout <<-1 <<' ' <<-1 << endl;
        return;
    } 
    cout << A << ' ' << B << endl;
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