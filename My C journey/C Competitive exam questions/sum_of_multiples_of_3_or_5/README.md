# Sum of Multiples of 3 or 5

Sum of all numbers from 1 to `n` divisible by 3 or 5.

**File:** [`sum_of_multiples_of_3_or_5.c`](sum_of_multiples_of_3_or_5.c)

**Difficulty:** Easy

**Problem:** Add up every whole number from 1 to `n` (inclusive) that is divisible by 3, by 5, or by both. A number divisible by both must be added only once.

**Input:** One integer `n`.

**Output:** One integer: the sum.

**Constraints:** 1 <= n <= 10^6

## Approach
1. Loop `i` from 1 to `n`.
2. Use `i % 3 == 0 || i % 5 == 0`; the `||` ensures numbers like 15 are counted once.
3. Keep the total in a `long long` because it reaches about 2.3 x 10^11.

## Sample run

```
Input:  10
Output: 33  (3+5+6+9+10)

Input:  1
Output: 0 (edge case)

Input:  15
Output: 60

Input:  1000000
Output: 233334166668
```

**Concepts:** `for` loop, `||`, `long long` to avoid overflow

## How to run

```bash
gcc sum_of_multiples_of_3_or_5.c -o sum_of_multiples_of_3_or_5
./sum_of_multiples_of_3_or_5          # Linux / macOS
sum_of_multiples_of_3_or_5.exe        # Windows
```
