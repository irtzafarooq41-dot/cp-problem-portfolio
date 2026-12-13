#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
g++ -std=c++17 -O2 -Wall -o solution solution.cpp || exit 1
pass=0; fail=0
for in_file in tests/*.in; do
  out_file="${in_file%.in}.out"
  got="$(./solution < "$in_file")"
  want="$(cat "$out_file")"
  if [ "$got" = "$want" ]; then echo "PASS $in_file"; pass=$((pass+1));
  else echo "FAIL $in_file (got: $got, want: $want)"; fail=$((fail+1)); fi
done
echo "Passed: $pass  Failed: $fail"
[ "$fail" -eq 0 ]
