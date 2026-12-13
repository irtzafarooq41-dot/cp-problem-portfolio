# Lantern Pairs

A festival shop has `n` lanterns. Lantern `i` has brightness `a[i]`.

A pair of lanterns can be sold as a bundle if the sum of their brightness
values is at most `K`. Each lantern may be used in at most one bundle, and
a bundle always contains exactly two lanterns.

Find the maximum possible number of bundles.

## Input
- First line: `n K` — `1 <= n <= 200000`, `1 <= K <= 2e9`
- Second line: `n` integers `a[i]` — `1 <= a[i] <= 1e9`

## Output
Print one integer: the maximum number of bundles.

## Samples
### Sample 1
Input:
```
4 5
1 2 3 4
```
Output:
```
2
```
Explanation: Pair `1` with `4` and `2` with `3`. Pairing neighbours after
sorting, `(1,2)` and `(3,4)`, would give only one valid bundle.

### Sample 2
Input:
```
5 10
9 8 7 6 5
```
Output:
```
2
```
Explanation: Pair `5` with `8` and `6` with `7`; `9` is left unpaired.

### Sample 3
Input:
```
1 100
42
```
Output:
```
0
```
Explanation: A bundle needs two lanterns.
