# Zero-Sum Sequence

Given `n`, construct a sequence `a[1..n]` such that:

1. every `a[i]` is non-zero and `|a[i]| <= 1e9`;
2. all values are pairwise distinct;
3. the total sum `a[1] + ... + a[n]` equals `0`;
4. every **proper** prefix sum `a[1] + ... + a[k]` for `1 <= k < n` is
   non-zero.

If no such sequence exists, print `-1`.

Any valid sequence is accepted; there is no single expected output.

## Input
One integer `n` — `1 <= n <= 40000`.

## Output
Print the sequence, separated by spaces, or `-1` if it is impossible.

## Samples
### Sample 1
Input:
```
3
```
Output:
```
1 2 -3
```
Explanation: Values are distinct and non-zero, proper prefix sums are
`1` and `3`, and the total sum is `0`.

### Sample 2
Input:
```
1
```
Output:
```
-1
```
Explanation: A single non-zero number cannot sum to `0`.

### Sample 3
Input:
```
2
```
Output:
```
1 -1
```
Explanation: `2 -2` or `7 -7` would also be accepted.
