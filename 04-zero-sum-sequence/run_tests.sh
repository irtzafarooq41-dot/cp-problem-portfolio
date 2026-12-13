#!/usr/bin/env bash
set -u
cd "$(dirname "$0")"
g++ -std=c++17 -O2 -Wall -o solution solution.cpp || exit 1
g++ -std=c++17 -O2 -Wall -o checker checker.cpp || exit 1
pass=0; fail=0
for in_file in tests/*.in; do
  tmp_out="$(mktemp)"
  ./solution < "$in_file" > "$tmp_out"
  if ./checker "$in_file" "$tmp_out" > /dev/null; then
    echo "PASS $in_file"; pass=$((pass+1))
  else
    echo "FAIL $in_file"; fail=$((fail+1))
  fi
  rm -f "$tmp_out"
done
echo "Passed: $pass  Failed: $fail"
[ "$fail" -eq 0 ]
