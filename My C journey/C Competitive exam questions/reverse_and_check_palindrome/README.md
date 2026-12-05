# Reverse and Check Palindrome

Reverse an integer (negatives allowed) and tell if it is a palindrome.

**File:** [`reverse_and_check_palindrome.c`](reverse_and_check_palindrome.c)

**Difficulty:** Medium

**Problem:** Reverse the digits of an integer and also tell whether the number reads the same backwards. For a negative number keep the minus sign in front of the reversed digits; a negative number is never a palindrome.

**Input:** One integer `n`.

**Output:** Two items on one line separated by a space: the reversed number and `YES` or `NO`.

**Constraints:** -10^9 <= n <= 10^9

## Approach
1. Remember if `n` is negative and work with its absolute value.
2. Build `rev = rev * 10 + digit` while stripping digits off the end.
3. Trailing zeros vanish after reversing (120 becomes 21).
4. Palindrome only if non-negative and `rev == n`.

## Sample run

```
Input:  121
Output: 121 YES

Input:  120
Output: 21 NO

Input:  -120
Output: -21 NO (negative)

Input:  0
Output: 0 YES (edge case)

Input:  1000000000
Output: 1 NO
```

**Concepts:** `while` loop, `%` and `/`, handling the sign

## How to run

```bash
gcc reverse_and_check_palindrome.c -o reverse_and_check_palindrome
./reverse_and_check_palindrome          # Linux / macOS
reverse_and_check_palindrome.exe        # Windows
```
