# Base Conversion and Palindromes

Convert `n` to a given base and say whether the result is a palindrome. Then list the numbers up to `N` that are palindromes in both base 10 and base 2, and find which base from 2 to 9 gives the most palindromes in that range.

**File:** [`base_conversion_palindromes.c`](base_conversion_palindromes.c)

## Input

`n` (1 to 1000) and a base (2 to 9), then a limit `N` (1 to 1000).

## Functions

| Function | Purpose |
|---|---|
| `toBase` | builds the converted digits as a decimal-looking integer |
| `reverseNumber` | reverses the digits |
| `isPalindrome` | compares a number with its reverse |
| `bestBase` | finds the base with the most palindromes |

## Approach

1. Take remainders repeatedly and place each at the next decimal position.
2. Reverse the result and compare.
3. No even number above 0 is a binary palindrome, because it ends in 0 but starts with 1.
4. On a tie the smaller base wins.

## Sample run

Input (typed one entry at a time):

```
585 2
1000
```

Output (blank lines removed; typed input is not shown):

```
Enter n(1-1000) and base (2-9):
585 in base 2 = 1001001001 (palindrome)
Enter limit N (1-1000):
Palindrome in both base 10 and base 2:
1 = 1
3 = 11
5 = 101
7 = 111
9 = 1001
33 = 100001
99 = 1100011
313 = 100111001
585 = 1001001001
717 = 1011001101
Count: 10
Base with the most palindromes in 1-1000: 9 (92 palindromes)
```

**Concepts:** number bases, digit reversal, loops

**Note:** 1000 in binary has only 10 digits, so every converted value here fits in an `int`.

## How to run

```bash
gcc base_conversion_palindromes.c -o base_conversion_palindromes
./base_conversion_palindromes          # Linux / macOS
base_conversion_palindromes.exe        # Windows
```
