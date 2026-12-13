# Level 2 - Easy+ (Problems 21-40)

Conditional loop logic: min and max, counting by type, divisors and basic digit work.

Every program reads from standard input and prints no prompts, so the output matches the example exactly. Compile with `gcc -std=c99 -Wall -Wextra file.c -o file`.

| File | Problem | Loop | Example |
|---|---|:---:|---|
| [`021_largest_of_n_numbers.c`](021_largest_of_n_numbers.c) | #21 Largest of N Numbers | `for` | `5 8 3 15 4 10` → `15` |
| [`022_smallest_of_n_numbers.c`](022_smallest_of_n_numbers.c) | #22 Smallest of N Numbers | `for` | `5 8 3 15 4 10` → `3` |
| [`023_count_even_and_odd_values.c`](023_count_even_and_odd_values.c) | #23 Count Even and Odd Values | `for` | `6 2 7 8 9 10 11` → `Even: 3 Odd: 3` |
| [`024_count_positive_negative_and_zero.c`](024_count_positive_negative_and_zero.c) | #24 Count Positive, Negative, and Zero | `for` | `6 4 -2 0 7 -5 0` → `Positive: 2 Negative: 2 Zero: 2` |
| [`025_sum_of_squares.c`](025_sum_of_squares.c) | #25 Sum of Squares | `for` | `4` → `30` |
| [`026_sum_of_cubes.c`](026_sum_of_cubes.c) | #26 Sum of Cubes | `for` | `3` → `36` |
| [`027_count_divisors.c`](027_count_divisors.c) | #27 Count Divisors | `for` | `12` → `6` |
| [`028_sum_of_divisors.c`](028_sum_of_divisors.c) | #28 Sum of Divisors | `for` | `12` → `28` |
| [`029_print_factors.c`](029_print_factors.c) | #29 Print Factors | `for` | `18` → `1 2 3 6 9 18` |
| [`030_determine_even_or_odd_without_modulo.c`](030_determine_even_or_odd_without_modulo.c) | #30 Determine Even or Odd Without Modulo | `while` | `14` → `Even` |
| [`031_digit_count.c`](031_digit_count.c) | #31 Digit Count | `while` | `58392` → `5` |
| [`032_digit_sum.c`](032_digit_sum.c) | #32 Digit Sum | `while` | `5832` → `18` |
| [`033_reverse_a_number.c`](033_reverse_a_number.c) | #33 Reverse a Number | `while` | `12340` → `4321` |
| [`034_last_digit.c`](034_last_digit.c) | #34 Last Digit | `while` | `7384` → `4` |
| [`035_first_digit.c`](035_first_digit.c) | #35 First Digit | `while` | `7384` → `7` |
| [`036_product_of_digits.c`](036_product_of_digits.c) | #36 Product of Digits | `while` | `234` → `24` |
| [`037_count_a_specific_digit.c`](037_count_a_specific_digit.c) | #37 Count a Specific Digit | `while` | `5052505 5` → `4` |
| [`038_count_even_digits.c`](038_count_even_digits.c) | #38 Count Even Digits | `while` | `246813` → `4` |
| [`039_sum_until_negative.c`](039_sum_until_negative.c) | #39 Sum Until Negative | `while` | `10 5 7 -3` → `22` |
| [`040_continue_until_valid.c`](040_continue_until_valid.c) | #40 Continue Until Valid | `do-while` | `150 -4 101 75` → `75` |

## 📝 Notes

- **#34** Slightly modified: the original wording asked for "repeated division", which would find the first digit instead. A loop of repeated subtraction keeps the loop idea while really producing the last digit.

## ⬅️ ➡️ Navigation

[Single-loop practice index](../README.md)
