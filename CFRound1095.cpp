#include <bits/stdc++.h>
#define int long long

using namespace std;

const int maxn = 2e5 + 10;
int p[maxn];

void solve()
{
    int n;
    cin >> n;

    int min_e = 2e18, max_e = -2e18;
    int min_o = 2e18, max_o = -2e18;
    bool has_e = false, has_o = false;

    for (int i = 0; i < n; ++i)
    {
        cin >> p[i];
        if (p[i] % 2 == 0)
        {
            min_e = min(min_e, p[i]);
            max_e = max(max_e, p[i]);
            has_e = true;
        }
        else
        {
            min_o = min(min_o, p[i]);
            max_o = max(max_o, p[i]);
            has_o = true;
        }
    }

    if (!has_e || !has_o)
    {
        for (int i = 0; i + 1 < n; ++i)
        {
            if (p[i] > p[i + 1])
            {
                cout << "NO\n";
                return;
            }
        }
        cout << "YES\n";
        return;
    }

    int first_e_ge_max_o = n, last_e_le_min_o = -1;
    for (int i = 0; i < n; ++i)
    {
        if (p[i] % 2 == 0)
        {
            if (p[i] >= max_o)
                first_e_ge_max_o = min(first_e_ge_max_o, i);
            if (p[i] <= min_o)
                last_e_le_min_o = max(last_e_le_min_o, i);
        }
    }
    if (first_e_ge_max_o < last_e_le_min_o)
    {
        cout << "NO\n";
        return;
    }

    int first_o_ge_max_e = n, last_o_le_min_e = -1;
    for (int i = 0; i < n; ++i)
    {
        if (p[i] % 2 != 0)
        {
            if (p[i] >= max_e)
                first_o_ge_max_e = min(first_o_ge_max_e, i);
            if (p[i] <= min_e)
                last_o_le_min_e = max(last_o_le_min_e, i);
        }
    }
    if (first_o_ge_max_e < last_o_le_min_e)
    {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
}

signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}