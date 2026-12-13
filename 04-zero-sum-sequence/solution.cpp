// Zero-Sum Sequence - reference solution
// Construction: 1, 2, ..., n-1, -(1+2+...+n-1).
// All values are distinct and non-zero, proper prefix sums are positive,
// and the total sum is 0. n = 1 is impossible.
#include <bits/stdc++.h>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    if (!(cin >> n)) return 0;
    if (n == 1) { cout << -1 << '\n'; return 0; }
    long long sum = 0;
    for (long long i = 1; i < n; ++i) {
        if (i > 1) cout << ' ';
        cout << i;
        sum += i;
    }
    cout << ' ' << -sum << '\n';
    return 0;
}
