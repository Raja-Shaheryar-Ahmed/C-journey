# Array Pairs With a Given Sum

Count index pairs whose values add up to a target.

**File:** [`array_pair_with_given_sum.c`](array_pair_with_given_sum.c)

**Difficulty:** Harder

**Problem:** You get a list of numbers and a target value `s`. Count how many pairs of different positions `i < j` have `a[i] + a[j] = s`. Equal values at different positions count as different pairs.

**Input:** First line: `n` and `s`. Second line: `n` integers.

**Output:** One integer: the number of such pairs.

**Constraints:** 2 <= n <= 1000, -10^9 <= a[i], s <= 10^9

## Approach
1. Two nested loops: `i` from 0 to n-1 and `j` from `i+1` to n-1 so each pair is checked once.
2. Use `long long` because the sum of two values can exceed the `int` range.

## Sample run

```
Input:  5 6
       1 5 3 3 2
Output: 2  (1+5 and 3+3)

Input:  2 0
       0 0
Output: 1 (edge case)

Input:  4 4
       2 2 2 2
Output: 6 (all pairs)

Input:  3 -1
       -5 4 0
Output: 1 (negative values)
```

**Concepts:** 1D arrays, nested loops, `long long`

## How to run

```bash
gcc array_pair_with_given_sum.c -o array_pair_with_given_sum
./array_pair_with_given_sum          # Linux / macOS
array_pair_with_given_sum.exe        # Windows
```
