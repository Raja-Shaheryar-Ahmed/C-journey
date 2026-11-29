# Divisor Number Classifier

For every number in a range, use the sum of its proper divisors to classify it. Report the counts, the most abundant number and all amicable pairs with both numbers inside the range.

**File:** [`divisor_number_classifier.c`](divisor_number_classifier.c)

## Input

Two integers `low high` with 2 <= low <= high <= 100000.

## Functions

| Function | Purpose |
|---|---|
| `sumProperDivisors` | sums proper divisors in square root time |
| `isPrime` | a number is prime when that sum is 1 |
| `classifyRange` | counts each category |
| `mostAbundant` | finds the largest excess of divisor sum over the number |
| `printAmicablePairs` | prints pairs and returns their count |

## Approach

1. Divisors come in pairs, so only test up to the square root.
2. Add a square root divisor only once and never add the number itself.
3. Compare the divisor sum with the number to classify it.
4. `a` and `b` are amicable when each is the divisor sum of the other; printing only when `b > a` avoids repeats.

## Sample run

Input (typed one entry at a time):

```
2 10000
```

Output (blank lines removed; typed input is not shown):

```
Enter range (low high), 2 <= low <= high <= 100000:
Deficient: 7507
Perfect: 4
Abundant: 2488
Prime: 1229
Most abundant: 9240 (excess 16080)
Amicable pairs: (220, 284) (1184, 1210) (2620, 2924) (5020, 5564) (6232, 6368)
Total pairs: 5
```

**Concepts:** divisors, square root optimisation, pointers

## How to run

```bash
gcc divisor_number_classifier.c -o divisor_number_classifier
./divisor_number_classifier          # Linux / macOS
divisor_number_classifier.exe        # Windows
```
