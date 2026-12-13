# Editorial — Zero-Sum Sequence

## Intended solution
For `n = 1` the answer is `-1`: one non-zero value cannot sum to zero.

For `n >= 2`, output `1, 2, ..., n-1, -S` where `S = 1 + 2 + ... + n-1`.
The first `n-1` values are distinct and positive, `-S` is negative so it
differs from all of them, every proper prefix sum is positive, and the
total sum is `S - S = 0`.

## Why the constraint is `n <= 40000`
`S = n(n-1)/2`. At `n = 40000`, `S` is about `8e8`, inside the `1e9`
bound on `|a[i]|`. The constraint is chosen so this simple construction
always fits; a problem setter must check that their own intended solution
respects every bound they print.

## Correctness
The construction is verified directly against all four conditions, and
`n = 1` is impossible because conditions 1 and 3 contradict each other.
Because many sequences are valid, grading needs a special judge:
`checker.cpp` re-reads the input and the participant output and checks
length, non-zero values, bounds, distinctness, proper prefix sums, and
total sum. It accepts any correct sequence (for example `2 -2` for
`n = 2`) and rejects incorrect ones.

## Complexity
Time `O(n)`, memory `O(1)` beyond the output (checker: `O(n)`).

## Edge cases
- `n = 1`: output `-1` (and only `-1`).
- `n = 2`: smallest feasible case.
- Large `n`: the final element approaches the `1e9` bound; 64-bit sums
  are required in the checker.

## Why these tests
The test suite is judged by the checker, not by exact output matching.
- `01`–`03`: the three samples, including the impossible case.
- `04`: `n = 2` with the reference output `1 -1`.
- `05`–`10`: small and medium `n` (checker must accept the reference
  construction and, in verification, alternative valid sequences).
- `11`: `n = 39999` (odd, near the bound).
- `12`: `n = 40000`, the maximum, checking the `1e9` bound and runtime.
Wrong outputs the checker is verified to reject include: a duplicate
value, a zero element, a proper prefix sum of zero (e.g. `1 -1 2 -2`),
a non-zero total sum, and `-1` for `n >= 2`.
