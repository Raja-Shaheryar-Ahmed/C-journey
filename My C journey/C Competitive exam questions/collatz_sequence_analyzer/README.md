# Collatz Sequence Analyzer

Print the 3n+1 sequence of a number with its step count and peak. Then, for a range, find the starting number with the longest chain and the one reaching the highest value.

**File:** [`collatz_sequence_analyzer.c`](collatz_sequence_analyzer.c)

## Input

`n` (1 to 1000000), then a range `low high` within the same limits.

## Functions

| Function | Purpose |
|---|---|
| `nextCollatz` | gives the next value |
| `collatzLength` | returns the steps and sets the peak |
| `printSequence` | prints ten numbers per line |
| `longestChain` | finds the longest chain |
| `highestPeak` | finds the highest peak |

## Approach

1. Halve even values; use `3n + 1` for odd values.
2. Count steps and track the largest value.
3. Check every starting number in the range, keeping the first one on a tie.
4. Use `long long`: starting at 704511 the sequence reaches 56991483520, too large for `int`.

## Sample run

Input (typed one entry at a time):

```
6
1 1000000
```

Output (blank lines removed; typed input is not shown):

```
Enter n (1-1000000):
6 -> 3 -> 10 -> 5 -> 16 -> 8 -> 4 -> 2 -> 1
Steps: 8 Peak: 16
Enter range (low high), 1 <= low <= high <= 1000000:
Longest chain: starts at 837799 (524 steps)
Highest peak: starts at 704511 (peak 56991483520)
```

**Concepts:** functions, pointers, `long long`, loops

## How to run

```bash
gcc collatz_sequence_analyzer.c -o collatz_sequence_analyzer
./collatz_sequence_analyzer          # Linux / macOS
collatz_sequence_analyzer.exe        # Windows
```
