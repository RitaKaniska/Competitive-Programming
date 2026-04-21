#include <bits/stdc++.h>
#define int long long
using namespace std;

const int maxn = 2e5 + 10;
int a[maxn];
int assign_arr[maxn]; 

map<int,int> m, counter_map, prefix_map;

bool check(const map<int,int>& mp, int n)
{
    int cnt = 0;
    for (auto e : mp) {
        if (e.second % e.first != 0) return false;
        cnt += (e.second);
    }
    return (cnt == n);
}

void solve()
{
    int n;
    cin >> n;
    m.clear();
    counter_map.clear();
    prefix_map.clear();

    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        m[a[i]]++;
    }

    if (!check(m, n)) {
        cout << -1 << "\n";
        return;
    }

    int prev = 1;
    for (auto e : m) {
        prefix_map[e.first] = prev;
        counter_map[e.first] = 0;
        prev += (e.second / e.first);
    }

    for (int i = 0; i < n; ++i) {
        int tmp = a[i];
        int t = counter_map[tmp];
        assign_arr[i] = prefix_map[tmp] + t / a[i];
        counter_map[tmp]++;  // tăng bộ đếm
    }

    // in ra kết quả (nếu cần)
    for (int i = 0; i < n; ++i) {
        cout << assign_arr[i] << " ";
    }
    cout << "\n";
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
