# Triangle Analyzer

Check whether three sides form a triangle, classify it by sides and angles, and print its perimeter and area. Then list the integer right triangles with perimeter up to a limit and count all triangles.

**File:** [`triangle_analyzer.c`](triangle_analyzer.c)

## Input

Three integer sides, then a maximum perimeter (3 to 300).

## Functions

| Function | Purpose |
|---|---|
| `sortSides` | sorts the sides in ascending order |
| `isTriangle` | triangle inequality on sorted sides |
| `classify` | side type and angle type |
| `mySqrt` | square root by Heron's method |
| `areaPerimeter` | area by Heron's formula, and perimeter |

## Approach

1. Sort the sides so only `a + b > c` needs checking.
2. Compare `a*a + b*b` with `c*c` using whole numbers, which stays exact.
3. Compute the square root with a custom iteration instead of `math.h`.
4. Loop with `a <= b <= c` so each triangle is counted once.

## Sample run

Input (typed one entry at a time):

```
5 3 4
30
```

Output (blank lines removed; typed input is not shown):

```
Enter three sides:
Sorted: 3 4 5
Type: scalene, right
Perimeter: 12
Area: 6.0000
sqrt(2) = 1.414214
Enter maximum perimeter (3-300):
Right triangles:
(3 4 5)
(5 12 13)
(6 8 10)
Triangles with perimeter <= 30: 225 (right: 3)
```

**Concepts:** pointers, nested loops, numerical methods

## How to run

```bash
gcc triangle_analyzer.c -o triangle_analyzer
./triangle_analyzer          # Linux / macOS
triangle_analyzer.exe        # Windows
```
