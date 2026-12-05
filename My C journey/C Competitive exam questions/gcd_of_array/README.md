# GCD of an Array

GCD of a list of integers, including zeros and negatives.

**File:** [`gcd_of_array.c`](gcd_of_array.c)

**Difficulty:** Medium

**Problem:** Given a list of integers, print the largest positive number that divides every element. Zeros are allowed and signs are ignored. If every element is zero, print 0.

**Input:** First line `n`, then `n` integers (on one or more lines).

**Output:** One integer: the GCD.

**Constraints:** 1 <= n <= 1000, -10^9 <= each value <= 10^9

## Approach
1. Write a function `gcd(a, b)` using Euclid's algorithm.
2. Start with `result = 0` since `gcd(0, x) = x`.
3. Fold each absolute value into `result`.

## Sample run

```
Input:  3
       12 18 30
Output: 6

Input:  1
       -7
Output: 7 (edge case, single negative element)

Input:  2
       0 0
Output: 0 (all zeros)

Input:  2
       0 5
Output: 5

Input:  3
       -4 6 0
Output: 2
```

**Concepts:** functions, Euclid's algorithm, reading numbers in a loop

## How to run

```bash
gcc gcd_of_array.c -o gcd_of_array
./gcd_of_array          # Linux / macOS
gcd_of_array.exe        # Windows
```
