# Editorial — Delivery Vans

## Intended solution
Binary search the answer `X`. For a fixed capacity `X`, greedily fill each
van with as many next boxes as fit; this uses the fewest possible vans for
that capacity, because any valid loading's first van ends no later than
the greedy first van, and the argument repeats. If the greedy count is
`<= k`, `X` is feasible. Feasibility is monotone in `X`, so binary search
over `[max(a), sum(a)]` finds the minimum feasible `X`.

## Correctness sketch
The check is optimal for a fixed `X` by the exchange argument above, and
monotonicity (`X` feasible implies every larger value is feasible) makes
binary search valid. Cross-checked against an `O(k n^2)` DP brute force
(`brute.cpp`) on small random tests.

## Complexity
Time `O(n log sum(a))`, memory `O(n)`. Sums need 64-bit integers
(`n * 1e9` overflows 32 bits).

## Edge cases
- `k >= n`: answer is `max(a)`.
- `k = 1`: answer is `sum(a)`.
- One box much heavier than the rest: the lower bound `max(a)` matters.
- All boxes equal: the answer is `ceil(n/k)` boxes' worth, not the average.

## Why these tests
- `01` is Sample 1: splitting by equal **count** (`[7,2] [5,10,8] -> 23`)
  fails; the optimum balances sums.
- `02`: `k >= n` boundary.
- `03`: `k = 1` boundary.
- `04`: one heavy box dominates; an "average load" answer
  (`ceil(sum/k)`) is below the true answer and fails.
- `05`: equal boxes, where the average happens to be exact only after
  rounding up to whole boxes.
- `06`: order matters — sorting the boxes first would give a smaller,
  invalid answer, so this breaks solutions that sort.
- `07`–`11`: small random cases cross-checked with `brute.cpp`.
- `12`: maximum size `n = 200000` with large weights, for 64-bit sums
  and binary-search performance.
