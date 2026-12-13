// Delivery Vans - reference solution
// Binary search the smallest capacity X such that the boxes can be split
// into at most k contiguous groups, each with sum <= X.
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    if (!(cin >> n >> k)) return 0;
    vector<long long> a(n);
    long long lo = 0, hi = 0;
    for (auto &x : a) { cin >> x; lo = max(lo, x); hi += x; }
    auto groups_needed = [&](long long cap) {
        int groups = 1;
        long long cur = 0;
        for (long long x : a) {
            if (cur + x > cap) { ++groups; cur = x; }
            else cur += x;
        }
        return groups;
    };
    while (lo < hi) {
        long long mid = lo + (hi - lo) / 2;
        if (groups_needed(mid) <= k) hi = mid;
        else lo = mid + 1;
    }
    cout << lo << '\n';
    return 0;
}
