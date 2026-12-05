# Collatz Steps Counter

Count the steps of the 3n+1 process and track the highest value reached.

**File:** [`collatz_steps_counter.c`](collatz_steps_counter.c)

**Difficulty:** Medium

**Problem:** Start with a positive number. If it is even, halve it; if it is odd, multiply by 3 and add 1. Repeat until the value becomes 1. Print how many operations were done and the largest value that appeared (including the starting value).

**Input:** One integer `n`.

**Output:** Two integers on one line: the number of steps and the peak value.

**Constraints:** 1 <= n <= 10^6

## Approach
1. Loop until `n == 1`, counting each step.
2. Update `peak` after every step.
3. Use `long long` because values can grow far above the starting number.

## Sample run

```
Input:  6
Output: 8 16

Input:  1
Output: 0 1 (edge case, no steps needed)

Input:  27
Output: 111 9232

Input:  1000000
Output: 152 1000000
```

**Concepts:** `while` loop, `if/else`, `long long`

## How to run

```bash
gcc collatz_steps_counter.c -o collatz_steps_counter
./collatz_steps_counter          # Linux / macOS
collatz_steps_counter.exe        # Windows
```
