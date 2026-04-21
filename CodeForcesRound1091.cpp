#include <bits/stdc++.h>
using namespace std;

#define int long long

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
        cin >> a[i];

    vector<int> p(k);
    for (int i = 0; i < k; i++)
        cin >> p[i];

    int target_x = a[p[0]];

    vector<int> b(n + 2, 0);
    for (int i = 1; i <= n; i++)
    {
        b[i] = (a[i] == target_x ? 0 : 1);
    }

    vector<int> v;
    for (int i = 1; i <= n + 1; i++)
    {
        if (b[i] != b[i - 1])
        {
            v.push_back(i);
        }
    }

    if (v.empty())
    {
        cout << 0 << "\n";
        return;
    }

    vector<int> counts(k + 1, 0);
    int max_c = 0;
    for (int val : v)
    {
        int idx = lower_bound(p.begin(), p.end(), val) - p.begin();
        counts[idx]++;
        max_c = max(max_c, counts[idx]);
    }

    int s = v.size();
    cout << max(s / 2, max_c) << "\n";
}

signed main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}