# Armstrong Number Check

Check whether digits raised to the digit count add up to the number.

**File:** [`armstrong_number_check.c`](armstrong_number_check.c)

**Difficulty:** Medium

**Problem:** A number with `d` digits is called special if raising each of its digits to the power `d` and adding the results gives back the original number (for example 153 = 1^3 + 5^3 + 3^3). Check whether the given number is special.

**Input:** One integer `n`.

**Output:** `YES` or `NO`.

**Constraints:** 0 <= n <= 10^9

## Approach
1. Count the digits with a `do/while` so that 0 still counts as one digit.
2. Extract each digit and compute its power with a small loop (no `pow`, so no rounding issues).
3. Compare the total with `n`.

## Sample run

```
Input:  153
Output: YES

Input:  0
Output: YES (edge case, 0^1 = 0)

Input:  154
Output: NO

Input:  9474
Output: YES (4 digits)

Input:  10
Output: NO
```

**Concepts:** `do/while`, nested loops, `long long`

## How to run

```bash
gcc armstrong_number_check.c -o armstrong_number_check
./armstrong_number_check          # Linux / macOS
armstrong_number_check.exe        # Windows
```
