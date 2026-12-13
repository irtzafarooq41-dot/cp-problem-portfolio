# Flooded Corridors

A building is a grid of `R` rows and `C` columns. Each cell is one of:

- `S` — the start (exactly one)
- `T` — the target (exactly one)
- `.` — a dry corridor
- `W` — a flooded corridor
- `#` — a wall (cannot be entered)

You move to a 4-neighbouring cell (up, down, left, right). Entering a
flooded cell costs `1`; entering any other cell costs `0`. The start cell
costs `0`. Find the minimum total cost of reaching the target, or `-1` if
it is unreachable.

## Input
- First line: `R C` — `1 <= R, C`, `R * C <= 1000000`
- Next `R` lines: strings of length `C` with the characters above.

## Output
Print the minimum cost, or `-1`.

## Samples
### Sample 1
Input:
```
3 5
S.W.T
..#..
.....
```
Output:
```
0
```
Explanation: The top row crosses one flooded cell (cost 1), but going
around through the dry bottom rows costs 0. The shortest path by steps is
not the cheapest path.

### Sample 2
Input:
```
2 3
SW#
##T
```
Output:
```
-1
```
Explanation: Walls block every route to the target.

### Sample 3
Input:
```
1 4
SWWT
```
Output:
```
2
```
Explanation: The only route crosses two flooded cells.
