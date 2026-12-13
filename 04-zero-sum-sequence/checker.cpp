// Special judge for Zero-Sum Sequence.
// Usage: ./checker <input_file> <output_file>
// Exit code 0 and prints OK if the output is valid, 1 and prints WA otherwise.
// Accepts ANY valid sequence, not only the reference one.
#include <bits/stdc++.h>
using namespace std;
int main(int argc, char** argv) {
    if (argc != 3) { cerr << "usage: checker <input> <output>\n"; return 2; }
    ifstream in(argv[1]), out(argv[2]);
    if (!in || !out) { cout << "WA cannot open files\n"; return 1; }
    long long n;
    if (!(in >> n)) { cout << "WA bad input\n"; return 1; }
    vector<long long> a;
    long long x;
    while (out >> x) a.push_back(x);
    auto wa = [](const string& why) { cout << "WA " << why << '\n'; return 1; };
    if (n == 1) {
        if (a.size() == 1 && a[0] == -1) { cout << "OK\n"; return 0; }
        return wa("n=1 must output -1");
    }
    if ((long long)a.size() != n) return wa("wrong number of elements");
    unordered_set<long long> seen;
    long long pref = 0;
    for (long long i = 0; i < n; ++i) {
        long long v = a[i];
        if (v == 0) return wa("zero element");
        if (llabs(v) > 1000000000LL) return wa("element out of bounds");
        if (!seen.insert(v).second) return wa("duplicate element");
        pref += v;
        if (i + 1 < n && pref == 0) return wa("proper prefix sum is zero");
    }
    if (pref != 0) return wa("total sum is not zero");
    cout << "OK\n";
    return 0;
}
