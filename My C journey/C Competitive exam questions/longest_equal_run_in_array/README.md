# Longest Equal Run in an Array

Length and value of the longest block of equal neighbours.

**File:** [`longest_equal_run_in_array.c`](longest_equal_run_in_array.c)

**Difficulty:** Harder

**Problem:** Find the longest block of consecutive equal elements in a list. Print its length and the value repeated in it. If several blocks tie, report the earliest one.

**Input:** First line `n`, second line `n` integers.

**Output:** Two integers on one line: the length and the value.

**Constraints:** 1 <= n <= 1000, -10^9 <= a[i] <= 10^9

## Approach
1. Keep a running length `run`: increase it if `a[i] == a[i-1]`, otherwise reset to 1.
2. Update the best answer only when `run > best` (strictly), so earlier runs win ties.

## Sample run

```
Input:  8
       1 1 2 2 2 3 3 2
Output: 3 2

Input:  1
       5
Output: 1 5 (edge case, single element)

Input:  5
       7 7 7 7 7
Output: 5 7

Input:  4
       1 1 2 2
Output: 2 1 (tie, earliest wins)

Input:  3
       -1 -1 -1
Output: 3 -1
```

**Concepts:** 1D arrays, comparing neighbours, running counters

## How to run

```bash
gcc longest_equal_run_in_array.c -o longest_equal_run_in_array
./longest_equal_run_in_array          # Linux / macOS
longest_equal_run_in_array.exe        # Windows
```
