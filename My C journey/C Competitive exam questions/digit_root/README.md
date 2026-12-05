# Digit Root

Add the digits of a number again and again until one digit is left.

**File:** [`digit_root.c`](digit_root.c)

**Difficulty:** Easy

**Problem:** Given a non-negative number, replace it by the sum of its digits. If the result still has more than one digit, repeat. Print the single digit you end up with.

**Input:** One integer `n`.

**Output:** One integer: the final single digit.

**Constraints:** 0 <= n <= 10^18

## Approach
1. Outer `while` loop runs while `n >= 10`.
2. Inner `while` loop adds up digits using `% 10` and `/ 10`.
3. Replace `n` with that sum and repeat.

## Sample run

```
Input:  987
Output: 6  (9+8+7=24, 2+4=6)

Input:  0
Output: 0 (edge case)

Input:  9
Output: 9

Input:  999999999999999999
Output: 9
```

**Concepts:** nested `while` loops, `long long`, digit extraction

## How to run

```bash
gcc digit_root.c -o digit_root
./digit_root          # Linux / macOS
digit_root.exe        # Windows
```
