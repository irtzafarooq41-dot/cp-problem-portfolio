// Brute force for small n (n <= 22): DP over subsets, maximum matching.
// Used only to cross-check the greedy reference solution on small tests.
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; long long K;
    if (!(cin >> n >> K)) return 0;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    int N = 1 << n;
    vector<int> dp(N, 0);
    for (int mask = 0; mask < N; ++mask) {
        int i = __builtin_ctz(~mask); // first unused index, may be >= n
        if (i >= n) continue;
        dp[mask | (1 << i)] = max(dp[mask | (1 << i)], dp[mask]); // leave i unpaired
        for (int j = i + 1; j < n; ++j) if (!(mask & (1 << j))) {
            if (a[i] + a[j] <= K)
                dp[mask | (1 << i) | (1 << j)] = max(dp[mask | (1 << i) | (1 << j)], dp[mask] + 1);
        }
    }
    cout << dp[N - 1] << '\n';
    return 0;
}
