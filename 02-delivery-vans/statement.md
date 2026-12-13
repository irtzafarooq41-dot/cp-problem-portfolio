# Delivery Vans

`n` boxes stand in a line. Box `i` weighs `a[i]`. The boxes must be loaded
onto vans **in order**: each van takes one contiguous block of boxes, every
box goes to exactly one van, and at most `k` vans may be used.

A van's load is the total weight of its boxes. Find the smallest possible
value of the largest van load.

## Input
- First line: `n k` — `1 <= n <= 200000`, `1 <= k <= n`
- Second line: `n` integers `a[i]` — `1 <= a[i] <= 1e9`

## Output
Print one integer: the minimized maximum van load.

## Samples
### Sample 1
Input:
```
5 2
7 2 5 10 8
```
Output:
```
18
```
Explanation: Split as `[7,2,5]` and `[10,8]`; the largest load is `18`.
No split into 2 groups does better.

### Sample 2
Input:
```
4 4
3 1 4 1
```
Output:
```
4
```
Explanation: With 4 vans each box travels alone, so the answer is the
heaviest box.

### Sample 3
Input:
```
3 1
5 5 5
```
Output:
```
15
```
Explanation: One van must take everything.
