#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 60;
string matrixa[maxn];
string matrixb[maxn];
int n,m;

bool check(int a,int b)
{
    for(int k = 1; k <= n; ++k)
    {
        for(int t = 1; t <= n; ++t)
        {
            if(matrixb[k][t] != matrixa[a + k - 1][b + t - 1])return false;
        }
    }
    return true;
}

void solve()
{
    cin >> n >> m;
    for(int i = 1; i <= n; ++i)
    {
        cin >> matrixa[i];
    }
    for(int i = 1; i <= m; ++i)
    {
        cin >> matrixb[i];
    }
    for(int i = 1; i <= n - m + 1; ++i)
    {
        for(int j = 1; j <= n - m + 1; ++j)
        {
            if(check(i,j) == true)
            {
                cout << i << ' ' << j << endl;
                return;
            }
        }
    }
}

signed main()
{
    solve();
}