#include <bits/stdc++.h>
#define int long long
using namespace std;

void solve() {
    long long n;
    cin >> n;

    long long count = 0;
    for (long long b = 1; b <= n; ++b) {
        long long k = n / b;
        count += (k * k);
    }
    cout << count << "\n";
}

signed main() {
    // Optimize I/O operations
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}