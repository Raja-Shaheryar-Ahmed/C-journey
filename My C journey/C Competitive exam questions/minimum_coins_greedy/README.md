# Minimum Coins (Greedy)

Fewest coins needed to pay an amount with fixed denominations.

**File:** [`minimum_coins_greedy.c`](minimum_coins_greedy.c)

**Difficulty:** Medium

**Problem:** A machine has unlimited coins worth 1, 2, 5, 10, 20, 50 and 100. Find the smallest number of coins that add up to exactly the given amount.

**Input:** One integer `amount`.

**Output:** One integer: the minimum number of coins.

**Constraints:** 0 <= amount <= 10^9

## Approach
1. Store the denominations in an array from largest to smallest.
2. For each coin take `amount / coin` coins, then keep the remainder `amount % coin`.
3. For this particular set of coins the greedy choice is always optimal.

## Sample run

```
Input:  93
Output: 5  (50+20+20+2+1)

Input:  0
Output: 0 (edge case)

Input:  1000
Output: 10

Input:  1000000000
Output: 10000000
```

**Concepts:** 1D arrays, `/` and `%`, greedy thinking

**Note:** Greedy does not work for every coin set (for example coins 1, 3, 4 and amount 6), but it does for this one.

## How to run

```bash
gcc minimum_coins_greedy.c -o minimum_coins_greedy
./minimum_coins_greedy          # Linux / macOS
minimum_coins_greedy.exe        # Windows
```
