# Perfect Square Check Without sqrt

Decide if a number is a perfect square without using `sqrt`.

**File:** [`perfect_square_check_without_sqrt.c`](perfect_square_check_without_sqrt.c)

**Difficulty:** Easy

**Problem:** Tell whether a given number is the square of some whole number, without using any math library function.

**Input:** One integer `n`.

**Output:** `YES` if `n = k*k` for some integer `k`, otherwise `NO`.

**Constraints:** 0 <= n <= 10^12

## Approach
1. Start with `i = 0` and increase it while `i * i < n`.
2. When the loop stops, `i * i >= n`; the number is a perfect square only if it is exactly equal to `n`.
3. At most 10^6 iterations, which is fast.

## Sample run

```
Input:  49
Output: YES

Input:  0
Output: YES (edge case)

Input:  50
Output: NO

Input:  1000000000000
Output: YES (10^6 squared)
```

**Concepts:** `while` loop, `long long`, avoiding floating point errors

**Note:** Using `sqrt` on big numbers can give rounding errors, which is why an integer loop is safer.

## How to run

```bash
gcc perfect_square_check_without_sqrt.c -o perfect_square_check_without_sqrt
./perfect_square_check_without_sqrt          # Linux / macOS
perfect_square_check_without_sqrt.exe        # Windows
```
