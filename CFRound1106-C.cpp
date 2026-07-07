#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()

const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const int MOD = 1e9 + 7;

void solve() {
    int n;
    if (!(cin >> n)) return;

    vi p(n + 1);
    vi depth(n + 1, 0);
    vi max_depth(n + 1, 0);
    vi max1(n + 1, -1);
    vi max2(n + 1, -1);

    for (int i = 2; i <= n; ++i) {
        cin >> p[i];
        depth[i] = depth[p[i]] + 1;
    }

    for (int i = 1; i <= n; ++i) {
        max_depth[i] = depth[i];
    }
    for (int i = n; i >= 2; --i) {
        int parent = p[i];
        int child_max = max_depth[i];
        
        max_depth[parent] = max(max_depth[parent], child_max);

        if (child_max > max1[parent]) {
            max2[parent] = max1[parent];
            max1[parent] = child_max;
        } else if (child_max > max2[parent]) {
            max2[parent] = child_max;
        }
    }

    ll total_guilds = 0;
    for (int i = 1; i <= n; ++i) {
        total_guilds += 1;
        if (max2[i] != -1) {
            total_guilds += max(0, max2[i] - depth[i]);
        }
    }

    cout << total_guilds << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}