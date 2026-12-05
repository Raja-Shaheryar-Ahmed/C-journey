# Count Primes Up to n

Count the primes up to `n` using a sieve.

**File:** [`count_primes_up_to_n.c`](count_primes_up_to_n.c)

**Difficulty:** Harder

**Problem:** Print how many prime numbers are less than or equal to `n`.

**Input:** One integer `n`.

**Output:** One integer: the count of primes.

**Constraints:** 1 <= n <= 10^6

## Approach
1. Use a global `char` array as a list of crossed-out numbers.
2. For every number `i` from 2 that is not crossed out, count it as prime and cross out its multiples.
3. Testing each number separately would be too slow for 10^6; the sieve is fast.

## Sample run

```
Input:  10
Output: 4  (2, 3, 5, 7)

Input:  1
Output: 0 (edge case)

Input:  2
Output: 1

Input:  100
Output: 25

Input:  1000000
Output: 78498
```

**Concepts:** 1D arrays, global arrays, Sieve of Eratosthenes, nested loops

## How to run

```bash
gcc count_primes_up_to_n.c -o count_primes_up_to_n
./count_primes_up_to_n          # Linux / macOS
count_primes_up_to_n.exe        # Windows
```
