#include<bits/stdc++.h>
#define int int

using namespace std;
const int mod = 1e9 + 7;

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n >> q;
    vector<int> shares(n + 1, 0);
    vector<int> balance(n + 1, 0);
    vector<int> base(n + 1, 0);
    int allval = 0;

    for (int i = 0; i < q; ++i) 
    {
        int query_type;
        cin >> query_type;

        if (query_type == 1) 
        {
            int p;
            int x;
            cin >> p >> x;
            int profit = (allval - base[p] + mod) % mod;
            int curshare = (shares[p] % mod * profit) % mod;
            int curtotal = (balance[p] + curshare) % mod;
            balance[p] = curtotal;
            base[p] = allval;
            shares[p] += x;

        } 
        
        else if (query_type == 2) 
        {
            int v;
            cin >> v;
            allval = (allval + v) % mod;
        } 
        
        else if (query_type == 3) 
        
        {
            int p;
            cin >> p;
            int profit = (allval - base[p] + mod) % mod;
            int money = (shares[p] % mod * profit) % mod;
            int rut = (balance[p] + money) % mod;
            
            cout << rut << "\n";
            balance[p] = 0;
            base[p] = allval;
        }
    }

    return 0;
}