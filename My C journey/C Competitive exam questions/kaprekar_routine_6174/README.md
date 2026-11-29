# Kaprekar's Routine (6174)

Take a 4-digit number whose digits are not all the same. Arrange its digits into the biggest and smallest numbers, subtract, and repeat until the result is 6174. Then run the routine for every valid number from 1000 to 9999 and report the maximum steps, the smallest number needing that many, how many numbers need it, and the total of all step counts.

**File:** [`kaprekar_routine_6174.c`](kaprekar_routine_6174.c)

## Input

One integer from 1000 to 9999. The program asks again if it is out of range or all digits are equal.

## Functions

| Function | Purpose |
|---|---|
| `splitDigits` | breaks the number into four digits |
| `swap` | swaps two integers using pointers |
| `sortDescending` | sorts the four digits from largest to smallest |
| `kaprekarStep` | performs one big minus small step |
| `stepsTo6174` | counts the steps and can print each one |
| `allSame` | checks whether all four digits are equal |

## Approach

1. Split the number into digits and sort them with five compare-and-swap checks.
2. Build the descending and ascending numbers and subtract them.
3. Repeat until 6174, counting steps.
4. Loop over 1000 to 9999, skipping numbers with identical digits.

## Sample run

Input (typed one entry at a time):

```
3524
```

Output (blank lines removed; typed input is not shown):

```
Enter a 4-digit number (1000-9999):
Step 1: 5432 - 2345 = 3087
Step 2: 8730 - 0378 = 8352
Step 3: 8532 - 2358 = 6174
Reached 6174 in 3 step(s).
Maximum steps: 7
Smallest number needing that many steps: 1004
How many numbers need that many steps: 1980
Total of all step counts: 42065
```

**Concepts:** functions, pointers, digit extraction, sorting network, loops

## How to run

```bash
gcc kaprekar_routine_6174.c -o kaprekar_routine_6174
./kaprekar_routine_6174          # Linux / macOS
kaprekar_routine_6174.exe        # Windows
```
