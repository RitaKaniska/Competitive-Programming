#include<bits/stdc++.h>
#define int long long

using namespace std;
const int maxn = 5e5 + 10;

int n,m;
map<int,int> mp;
int matrix[701][701];
int marked[701];

void solve()
{
    cin >> n >> m;
    for(int i = 0; i < n; ++i)
    {
        for(int j = 0; j < m; ++j)
        {
            cin >> matrix[i][j];
            marked[matrix[i][j]] = 1;
        }
    }
    for(int i = 0; i < n; ++i)
    {
        for(int j = 0; j < m; ++j)
        {
            mp[matrix[i][j]]++;
            if(marked[matrix[i][j]] == 0) marked[matrix[i][j]] = 1;
            if(i > 0 && matrix[i - 1][j] == matrix[i][j]) marked[matrix[i][j]] = 2;
            if(j > 0 && matrix[i][j - 1] == matrix[i][j]) marked[matrix[i][j]] = 2;
            if(i < n - 1 && matrix[i + 1][j] == matrix[i][j]) marked[matrix[i][j]] = 2;
            if(j < m - 1 && matrix[i][j + 1] == matrix[i][j]) marked[matrix[i][j]] = 2;  
        }
    }
    vector<int> v;
    for(auto x : mp)
    {
        v.push_back(marked[x.second]);
    }
    sort(v.begin(),v.end());
    int ans = 0;
    for(int i = 0; i < v.size() - 1; ++i)
    {
        ans += v[i];
        cout << v[i] <<' ';
    }
    cout << endl;
    //cout << ans << endl;
}

signed main()
{
    int t;
    cin >> t;
    while(t--) solve();
}