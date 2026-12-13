# Editorial — Lantern Pairs

## Intended solution
Sort `a`. Keep two pointers: `l` at the smallest unused lantern and `r`
at the largest unused lantern.

- If `a[l] + a[r] <= K`, pair them. The largest lantern can only be
  paired with a lantern at most as large as the smallest one, so pairing
  it with the smallest one wastes nothing.
- If `a[l] + a[r] > K`, the largest lantern cannot be paired with anyone
  (every other partner is at least `a[l]`), so discard it.

## Correctness sketch
Consider the largest remaining lantern `x`. In any optimal solution, either
`x` is unpaired, or it is paired with some `y`. If `x` can be paired with
anyone it can be paired with the smallest remaining lantern `z`, and
replacing `y` by `z` never harms the rest, because `z <= y` leaves the
larger `y` available for other pairings. If `x` cannot be paired with `z`,
it cannot be paired at all. So the greedy choice is always safe; induction
on the remaining lanterns completes the proof. This is cross-checked
against a subset-DP brute force (`brute.cpp`) on small random tests.

## Complexity
Time `O(n log n)` for sorting, memory `O(n)`.

## Edge cases
- `n = 1`: answer `0`.
- Every pair too heavy: answer `0`.
- Duplicate values, and `K` larger than every pair sum: answer `floor(n/2)`.
- Large values: use 64-bit sums (`a[i] + a[j]` can reach `2e9`, sums in
  tests stay in `long long`).

## Why these tests
- `01` is Sample 1: it **breaks adjacent pairing** `(1,2),(3,4)`.
- `02` breaks "pair the two smallest first": smallest-first can waste a
  small lantern that the largest one needed.
- `03`/`04`: nothing pairs / everything pairs.
- `05`: `n = 1`.
- `06`: duplicates and an exact `sum == K` boundary (off-by-one on `< K`
  instead of `<= K` fails this).
- `07`: unsorted input with the answer not using the maximum element.
- `08`–`11`: small random cases cross-checked with `brute.cpp`.
- `12`: maximum size `n = 200000` for performance and 64-bit sums.
