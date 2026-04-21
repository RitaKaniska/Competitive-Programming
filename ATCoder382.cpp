#include <bits/stdc++.h>
#define int long long

using namespace std;

void solve() {
    int N, X;
    cin >> N >> X;
    
    vector<int> P(N);
    for (int i = 0; i < N; i++) {
        cin >> P[i];
    }
    
    // Convert percentages to probabilities (from 0 to 1)
    vector<double> prob(N);
    for (int i = 0; i < N; i++) {
        prob[i] = P[i] / 100.0;
    }
    
    // DP array to store the expected number of packs to get at least x rare cards
    vector<double> dp(X + 1, LLONG_MAX);
    dp[0] = 0.0;  // 0 packs needed to get 0 rare cards
    
    // Calculate the probability of getting exactly k rare cards in one pack using dynamic programming
    vector<double> probPack(X + 1, 0.0); // probPack[k] is Pr(k rare cards in a pack)
    
    // For each possible number of rare cards from 0 to N, calculate its probability
    for (int k = 0; k <= N; k++) {
        double probK = 1.0;
        for (int i = 0; i < N; i++) {
            if (k == 0) {
                probK *= (1 - prob[i]);  // Probability of not getting the card as rare
            } else {
                probK *= prob[i];  
            }
        }
        probPack[k] = probK;
    }

    // Compute the DP array for the expected number of packs
    for (int x = 1; x <= X; x++) {
        for (int k = 0; k <= N; k++) {
            if (x >= k) {
                dp[x] = min(dp[x], 1 + probPack[k] * dp[x - k]);
            }
        }
    }
    
    cout << fixed << setprecision(6) << dp[X] << endl;
}

signed main() {
    solve();
    return 0;
}
