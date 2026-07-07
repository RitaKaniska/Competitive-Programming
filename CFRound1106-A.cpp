#include <bits/stdc++.h>
#define int long long

using namespace std;
const int maxn = 200000 + 10;
int n;
int a[maxn], b[maxn];

void solve()
{
    int c;
    cin >> n >> c;
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];

    bool noReorderPossible = true;
    long long costNoReorder = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] < b[i]) {
            noReorderPossible = false;
            break;
        }
        costNoReorder += a[i] - b[i];
    }

    vector<int> va(a, a + n);
    vector<int> vb(b, b + n);
    sort(va.begin(), va.end());
    sort(vb.begin(), vb.end());

    bool reorderPossible = true;
    long long costReorder = c;
    int j = 0;
    for (int i = 0; i < n; i++) {
        while (j < n && va[j] < vb[i])
            j++;
        if (j == n) {
            reorderPossible = false;
            break;
        }
        costReorder += va[j] - vb[i];
        j++;
    }

    long long ans = LLONG_MAX;
    if (noReorderPossible) ans = min(ans, costNoReorder);
    if (reorderPossible) ans = min(ans, costReorder);
    if (ans == LLONG_MAX) cout << -1;
    else cout << ans;
    cout << '\n';
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}