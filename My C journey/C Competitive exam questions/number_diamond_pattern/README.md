# Number Diamond Pattern

Print `k` diamonds of size `n` next to each other. The border of each row uses that row's level number, and the middle row and middle column inside the diamond are drawn with `+`.

**File:** [`number_diamond_pattern.c`](number_diamond_pattern.c)

## Input

Size `n` (odd, 5 to 21) and the number of diamonds `k` (1 to 4).

## Functions

| Function | Purpose |
|---|---|
| `absValue` | returns the absolute value |
| `cellAt` | decides which character belongs at a row and column |
| `printDiamondRow` | prints one row across all diamonds |

## Approach

1. A cell is on the border when its row distance plus column distance from the centre equals `n/2`.
2. The border digit is the level counted from the nearer of the top or bottom, shown modulo 10.
3. Inside the border, the middle row and column print `+`.
4. The last diamond stops at its right border, so rows have no trailing spaces.

## Sample run

Input (typed one entry at a time):

```
7 2
```

Output (blank lines removed; typed input is not shown):

```
Enter size n (odd, 5-21):
Enter number of diamonds k (1-4):
   1       1
  2+2     2+2
 3 + 3   3 + 3
4+++++4 4+++++4
 3 + 3   3 + 3
  2+2     2+2
   1       1
```

**Concepts:** nested loops, functions, characters, absolute distance

## How to run

```bash
gcc number_diamond_pattern.c -o number_diamond_pattern
./number_diamond_pattern          # Linux / macOS
number_diamond_pattern.exe        # Windows
```
