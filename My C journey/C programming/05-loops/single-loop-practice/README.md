# Single-Loop Practice (115 programs)

This folder holds every single-loop program: the first classic programs plus 105 problems from the *Single-Loop Programming Mastery* practice guide. Each solution uses only variables, arithmetic, `if / else` and a single `for`, `while` or `do-while` loop (plus `break` and `continue`). There are no arrays, functions, pointers or **nested loops**.

| Folder | Problems | Focus | Programs |
|---|:---:|---|:---:|
| [`00-classic-programs`](00-classic-programs/) | - | First loop programs: digits, factorials, Fibonacci, palindromes | 10 |
| [`01-easy`](01-easy/) | #1–#20 | Learn the mechanics: loop start, condition, update, counters and simple accumulators. | 20 |
| [`02-easy-plus`](02-easy-plus/) | #21–#40 | Conditional loop logic: min and max, counting by type, divisors and basic digit work. | 20 |
| [`03-medium`](03-medium/) | #41–#65 | Numbers and digits: primes, perfect and Armstrong numbers, palindromes, frequencies and sentinels. | 25 |
| [`04-medium-plus`](04-medium-plus/) | #66–#85 | State tracking: previous values, streaks, direction changes, menus and validation. | 20 |
| [`05-hard`](05-hard/) | #86–#100 | Competition mode: streaks, peaks, Collatz, digit transformations and a full analyzer. | 15 |
| [`06-bonus`](06-bonus/) | #101–#105 | Optional extensions of the harder ideas. | 5 |

## 📖 Ground Rules

- Plain C99 with only `#include <stdio.h>`.
- No prompts are printed, so the programs also work with input redirection (`./prog < input.txt`).
- Averages use `%g` (25.0 prints as 25). Sums, products and powers that grow quickly use `long long`.
- Sentinel loops read the first value before the loop and the next value at the bottom of the loop body.
- A file header comment holds the problem statement and an example.

## 🔁 Where the Nested Loops Are

None of these 105 solutions nests a loop, so all of them belong in this folder. Nine problems only avoided a second loop through a trick, so a real nested-loop version of each is kept in [`06-nested-loops/nested-versions`](../../06-nested-loops/nested-versions/):

| Problem | Single-loop file | Nested version |
|---|---|---|
| #42 Count Primes Up to N | [`042_count_primes_up_to_n.c`](03-medium/042_count_primes_up_to_n.c) | [`042_count_primes_up_to_any_n.c`](../../06-nested-loops/nested-versions/042_count_primes_up_to_any_n.c) |
| #61 Number with Most Digits | [`061_number_with_most_digits.c`](03-medium/061_number_with_most_digits.c) | [`061_number_with_most_digits.c`](../../06-nested-loops/nested-versions/061_number_with_most_digits.c) |
| #62 Count Numbers With Even Digit Count | [`062_count_numbers_with_even_digit_count.c`](03-medium/062_count_numbers_with_even_digit_count.c) | [`062_count_numbers_with_even_digit_count.c`](../../06-nested-loops/nested-versions/062_count_numbers_with_even_digit_count.c) |
| #73 First Digit Occurring Twice | [`073_first_digit_occurring_twice.c`](04-medium-plus/073_first_digit_occurring_twice.c) | [`073_first_digit_occurring_twice.c`](../../06-nested-loops/nested-versions/073_first_digit_occurring_twice.c) |
| #74 Digital Root | [`074_digital_root.c`](04-medium-plus/074_digital_root.c) | [`074_digital_root.c`](../../06-nested-loops/nested-versions/074_digital_root.c) |
| #95 Repeated Digit Transformation | [`095_repeated_digit_transformation.c`](05-hard/095_repeated_digit_transformation.c) | [`095_repeated_digit_transformation.c`](../../06-nested-loops/nested-versions/095_repeated_digit_transformation.c) |
| #96 Digital Persistence | [`096_digital_persistence.c`](05-hard/096_digital_persistence.c) | [`096_digital_persistence.c`](../../06-nested-loops/nested-versions/096_digital_persistence.c) |
| #99 First Number With Maximum Digit Sum | [`099_first_number_with_maximum_digit_sum.c`](05-hard/099_first_number_with_maximum_digit_sum.c) | [`099_first_number_with_maximum_digit_sum.c`](../../06-nested-loops/nested-versions/099_first_number_with_maximum_digit_sum.c) |
| #103 First Digit That Appears Most Often | [`103_first_digit_that_appears_most_often.c`](06-bonus/103_first_digit_that_appears_most_often.c) | [`103_first_digit_that_appears_most_often.c`](../../06-nested-loops/nested-versions/103_first_digit_that_appears_most_often.c) |

The two-loop problems #60 and #64 stay here because their loops run one after the other, not inside each other.

## 🛠️ Corrections Made to the Original Guide

- **#34** finds the last digit with repeated subtraction of 10 (repeated division finds the first digit).
- **#42** is limited to N from 2 to 48; the unrestricted version is in the nested folder.
- **#61, #62, #99** count or add digits without an inner loop; the unrestricted versions are in the nested folder.
- Example outputs were corrected for **#57, #58, #77, #95** and **#100**, and #98 was renamed Running Statistics Until Zero.

## ✅ Checked

All 105 programs compile without warnings under `gcc -std=c99 -Wall -Wextra -pedantic` and reproduce their example output.

## ⬅️ ➡️ Navigation

[05 - Loops](../README.md) · [06 - Nested Loops](../../06-nested-loops/)
