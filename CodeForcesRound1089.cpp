#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;
    while (T--) {
        int n;
        string s, t;
        cin >> n >> s >> t;

        vector<int> a(n), b(n);

        int bal = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '(') bal++;
            else bal--;
            a[i] = bal;
        }

        bal = 0;
        for (int i = 0; i < n; i++) {
            if (t[i] == '(') bal++;
            else bal--;
            b[i] = bal;
        }

        sort(a.begin(), a.end());
        sort(b.begin(), b.end());

        if (a == b) cout << "YES\n";
        else cout << "NO\n";
    }
}