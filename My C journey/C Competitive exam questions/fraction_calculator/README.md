# Fraction Calculator

Build a calculator for fractions that repeats a menu until the user exits. Results are shown in lowest terms and also as mixed numbers.

**File:** [`fraction_calculator.c`](fraction_calculator.c)

## Input

A menu choice (1 to 6), then two fractions written as `a/b`.

## Functions

| Function | Purpose |
|---|---|
| `gcd` | Euclid's algorithm |
| `normalize` | reduces a fraction and keeps the sign on the numerator |
| `readFraction` | reads `a/b` and rejects a zero denominator |
| `operate` | performs `+ - * /` |
| `compare` | returns -1, 0 or 1 by cross multiplication |
| `printMixed` | prints a fraction as a mixed number |

## Approach

1. Read and normalize both fractions.
2. Use a `switch` to choose the operation.
3. Reduce every result with the GCD.
4. Compare with `long long` cross products, without floating point.

## Sample run

Input (typed one entry at a time):

```
1
1/2
3/4
5
1/2
2/4
6
```

Output (blank lines removed; typed input is not shown):

```
============FRACTION CALCULATOR============
1.Add	2.Subtract	3.Multiply	4.Divide	5.Compare	6.Exit
Choice:
First fraction (a/b):
Second fraction (a/b):
Result: 5/4 = 1 1/4
============FRACTION CALCULATOR============
1.Add	2.Subtract	3.Multiply	4.Divide	5.Compare	6.Exit
Choice:
First fraction (a/b):
Second fraction (a/b):
1/2 = 1/2
============FRACTION CALCULATOR============
1.Add	2.Subtract	3.Multiply	4.Divide	5.Compare	6.Exit
Choice:
Goodbye!
```

**Concepts:** `do/while` menu, `switch`, pointers, Euclid's algorithm

**Note:** Input must be in the `a/b` form with numbers. Non-numeric input is not handled.

## How to run

```bash
gcc fraction_calculator.c -o fraction_calculator
./fraction_calculator          # Linux / macOS
fraction_calculator.exe        # Windows
```
