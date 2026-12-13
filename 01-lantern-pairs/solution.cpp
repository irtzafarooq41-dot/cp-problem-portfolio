// Lantern Pairs - reference solution
// Sort, then greedily pair the smallest remaining lantern with the largest
// remaining one whenever their sum fits. See editorial.md for the proof.
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long K;
    if (!(cin >> n >> K)) return 0;
    vector<long long> a(n);
    for (auto &x : a) cin >> x;
    sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    long long ans = 0;
    while (l < r) {
        if (a[l] + a[r] <= K) {
            ++ans; ++l; --r;          // pair smallest with largest
        } else {
            --r;                      // largest fits with nobody, discard it
        }
    }
    cout << ans << '\n';
    return 0;
}
