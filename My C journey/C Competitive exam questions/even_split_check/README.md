# Even Split Check

Can a melon of weight `w` be cut into two positive even-weight parts?

**File:** [`even_split_check.c`](even_split_check.c)

**Difficulty:** Easy

**Problem:** A shopkeeper has one melon of weight `w` kilograms (a whole number). He wants to cut it into exactly two parts so that each part weighs a positive, even number of kilograms. Say whether this is possible.

**Input:** One integer `w`.

**Output:** `YES` or `NO`.

**Constraints:** 1 <= w <= 100

## Approach
1. `w` must be even, otherwise two even parts can never add up to it.
2. `w = 2` fails too, because the only split is 1 + 1 and neither is even (and 0 is not positive).
3. So the answer is `YES` exactly when `w` is even and `w > 2`.

## Sample run

```
Input:  8
Output: YES

Input:  2
Output: NO (edge case)

Input:  1
Output: NO

Input:  100
Output: YES
```

**Concepts:** `scanf`, `%` operator, `if/else`, logical `&&`

## How to run

```bash
gcc even_split_check.c -o even_split_check
./even_split_check          # Linux / macOS
even_split_check.exe        # Windows
```
