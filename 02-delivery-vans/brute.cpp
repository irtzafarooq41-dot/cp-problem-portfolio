// Brute force DP for small n: dp[i][g] = min possible largest group sum
// using the first i boxes in g groups. Used only to cross-check.
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    if (!(cin >> n >> k)) return 0;
    vector<long long> a(n + 1), pref(n + 1, 0);
    for (int i = 1; i <= n; ++i) { cin >> a[i]; pref[i] = pref[i-1] + a[i]; }
    const long long INF = (1LL << 60);
    vector<vector<long long>> dp(n + 1, vector<long long>(k + 1, INF));
    dp[0][0] = 0;
    for (int g = 1; g <= k; ++g)
        for (int i = 1; i <= n; ++i)
            for (int j = 0; j < i; ++j)
                dp[i][g] = min(dp[i][g], max(dp[j][g-1], pref[i] - pref[j]));
    long long ans = INF;
    for (int g = 1; g <= k; ++g) ans = min(ans, dp[n][g]);
    cout << ans << '\n';
    return 0;
}
