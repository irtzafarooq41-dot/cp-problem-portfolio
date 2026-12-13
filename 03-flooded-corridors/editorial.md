# Editorial — Flooded Corridors

## Intended solution
Edge weights are only `0` or `1`, so 0-1 BFS with a deque computes exact
shortest costs in linear time: relax a `0`-edge by pushing to the front of
the deque and a `1`-edge by pushing to the back. This keeps the deque
ordered by distance, exactly as Dijkstra's priority queue would, without
the logarithmic factor. Dijkstra would also be correct but slower.

## Correctness sketch
0-1 BFS maintains the invariant that distances in the deque differ by at
most 1 and are non-decreasing from front to back, so the first time a
cell is settled its distance is final — the same argument as Dijkstra,
specialised to weights `0/1`. Distances are stored per cell; walls are
never entered.

## Complexity
Time `O(R * C)`, memory `O(R * C)` for the distance grid.

## Edge cases
- Target unreachable: answer `-1` (distance stays infinite).
- Start next to target: answer `0`.
- A dry detour longer in steps but cheaper than a flooded shortcut.
- The only route crosses water: cost equals the number of `W` cells entered.
- Entering `T` costs `0`; re-entering `S` is never useful.

## Why these tests
- `01` is Sample 1: it **breaks plain BFS by steps**, which prefers the
  short flooded top row and answers `1` instead of `0`.
- `02`: unreachable target.
- `03`: forced water crossing, cost `2`.
- `04`: start adjacent to target.
- `05`: a flooded shortcut of cost 1 versus a dry detour of cost 0 that
  is much longer — breaks solutions that stop at the first time they
  reach `T` in BFS order.
- `06`: water cells that must be entered exactly once each; breaks
  solutions that charge for leaving a cell instead of entering it.
- `07`: a maze where the cheapest route revisits rows (needs a real
  distance array, not a visited-once BFS).
- `08`–`11`: random small grids cross-checked against Dijkstra.
- `12`: maximum size `1000 x 1000` open grid for performance.
