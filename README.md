# Competitive Programming Problem Portfolio — Irtza Farooq

Four original competitive programming problems, built as learning and
portfolio work to practise problem-setting: writing a clear statement,
a correct reference solution, a robust test suite, an editorial, and —
for one problem — a special judge (checker).

**Honest framing:** these are original learning/portfolio problems built
to practise problem-setting. They are not contest-set problems, and they
were not copied from Codeforces, AtCoder, or any other judge.

## The problems

| # | Problem | Skills covered | Folder |
|---|---------|----------------|--------|
| 1 | Lantern Pairs | Sorting, greedy, two pointers; proof by exchange argument | `01-lantern-pairs/` |
| 2 | Delivery Vans | Binary search on the answer, greedy feasibility check, 64-bit sums | `02-delivery-vans/` |
| 3 | Flooded Corridors | Grid graphs, 0-1 BFS with a deque, distance arrays | `03-flooded-corridors/` |
| 4 | Zero-Sum Sequence | Constructive algorithms, special judge / checker design, constraint design | `04-zero-sum-sequence/` |

Each folder contains:

- `statement.md` — the problem statement, with samples and explanations
- `solution.cpp` — the C++17 reference solution
- `editorial.md` — intended solution, correctness reasoning, complexity,
  edge cases, and why each test exists
- `tests/` — 12 test cases (`.in` / `.out` pairs), including edge cases,
  maximum-constraint cases, and cases designed to break plausible wrong
  approaches
- `run_tests.sh` — compiles the solution and runs every test
- Problems 1 and 2 also include `brute.cpp`, a slow exact solution used
  to cross-check the reference solution on small tests
- Problem 4 also includes `checker.cpp`, a special judge that accepts
  any valid sequence and rejects invalid ones

## How to run the tests

```bash
cd 01-lantern-pairs
bash run_tests.sh
```

This compiles `solution.cpp` with `g++ -std=c++17 -O2 -Wall` and prints
PASS/FAIL for each test. Problem 4's script also compiles and uses the
checker.

To compile a solution manually:

```bash
g++ -std=c++17 -O2 -Wall -o solution solution.cpp
./solution < tests/01.in
```

## Verification performed

- Every `solution.cpp` and `checker.cpp` compiles cleanly with
  `g++ -std=c++17 -O2 -Wall`.
- All 48 tests (12 per problem) pass with the reference solutions.
- Problems 1 and 2 were cross-checked against brute-force solutions on
  all small tests; Problem 3 was cross-checked against Dijkstra.
- Two plausible wrong solutions were tested against the suites and fail:
  adjacent pairing after sorting fails 6 tests in Problem 1, and plain
  BFS by steps (ignoring water cost) fails 5 tests in Problem 3.
- The Problem 4 checker accepts alternative valid sequences
  (e.g. `2 -2` for `n = 2`) and rejects duplicates, zero elements,
  zero proper prefix sums, and non-zero total sums.
- Maximum-constraint tests run in well under a second each
  (largest: about 0.07 s).

## What each problem teaches about problem-setting

1. **Lantern Pairs** — a greedy needs a proof, and the test suite must
   include the case that breaks the first greedy most people write.
2. **Delivery Vans** — monotone feasibility turns an optimization into a
   binary search; constraints must force 64-bit arithmetic where intended.
3. **Flooded Corridors** — the cheapest path is not always the shortest
   path; tests must separate step-count from cost.
4. **Zero-Sum Sequence** — when many answers are valid, the checker *is*
   part of the problem, and constraints should be chosen so the intended
   construction actually fits.
