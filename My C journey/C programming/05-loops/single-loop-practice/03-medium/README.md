# Level 3 - Medium (Problems 41-65)

Numbers and digits: primes, perfect and Armstrong numbers, palindromes, frequencies and sentinels.

Every program reads from standard input and prints no prompts, so the output matches the example exactly. Compile with `gcc -std=c99 -Wall -Wextra file.c -o file`.

| File | Problem | Loop | Example |
|---|---|:---:|---|
| [`041_prime_number_check.c`](041_prime_number_check.c) | #41 Prime Number Check | `for` | `29` → `Prime` |
| [`042_count_primes_up_to_n.c`](042_count_primes_up_to_n.c) | #42 Count Primes Up to N | `for` | `10` → `4` |
| [`043_perfect_number_check.c`](043_perfect_number_check.c) | #43 Perfect Number Check | `for` | `28` → `Perfect` |
| [`044_armstrong_number_check.c`](044_armstrong_number_check.c) | #44 Armstrong Number Check | `while` | `153` → `Armstrong` |
| [`045_palindrome_number.c`](045_palindrome_number.c) | #45 Palindrome Number | `while` | `1221` → `Palindrome` |
| [`046_largest_digit.c`](046_largest_digit.c) | #46 Largest Digit | `while` | `58329` → `9` |
| [`047_smallest_digit.c`](047_smallest_digit.c) | #47 Smallest Digit | `while` | `58329` → `2` |
| [`048_second_condition_counter.c`](048_second_condition_counter.c) | #48 Second Condition Counter | `for` | `6 3 -6 8 9 12 -15` → `3` |
| [`049_maximum_and_its_frequency.c`](049_maximum_and_its_frequency.c) | #49 Maximum and Its Frequency | `for` | `7 4 9 2 9 5 9 1` → `Maximum: 9 Frequency: 3` |
| [`050_minimum_and_its_frequency.c`](050_minimum_and_its_frequency.c) | #50 Minimum and Its Frequency | `for` | `6 4 2 7 2 9 2` → `Minimum: 2 Frequency: 3` |
| [`051_running_average_until_sentinel.c`](051_running_average_until_sentinel.c) | #51 Running Average Until Sentinel | `while` | `10 20 30 -1` → `20` |
| [`052_longest_positive_streak.c`](052_longest_positive_streak.c) | #52 Longest Positive Streak | `while` | `2 5 -1 4 7 8 -3 0` → `3` |
| [`053_consecutive_equal_values.c`](053_consecutive_equal_values.c) | #53 Consecutive Equal Values | `while` | `4 4 2 2 2 5 0` → `3` |
| [`054_first_multiple_of_7.c`](054_first_multiple_of_7.c) | #54 First Multiple of 7 | `while` | `5 11 13 21` → `21` |
| [`055_skip_multiples_of_3.c`](055_skip_multiples_of_3.c) | #55 Skip Multiples of 3 | `for` | `10` → `1 2 4 5 7 8 10` |
| [`056_sum_only_positive_inputs.c`](056_sum_only_positive_inputs.c) | #56 Sum Only Positive Inputs | `while` | `5 -3 8 -2 4 0` → `17` |
| [`057_count_digits_greater_than_5.c`](057_count_digits_greater_than_5.c) | #57 Count Digits Greater Than 5 | `while` | `768295` → `4` |
| [`058_sum_even_digits.c`](058_sum_even_digits.c) | #58 Sum Even Digits | `while` | `583246` → `20` |
| [`059_product_of_non_zero_digits.c`](059_product_of_non_zero_digits.c) | #59 Product of Non-Zero Digits | `while` | `2045` → `40` |
| [`060_number_of_digits_equal_to_the_first_digit.c`](060_number_of_digits_equal_to_the_first_digit.c) | #60 Number of Digits Equal to the First Digit | `while` | `727347` → `3` |
| [`061_number_with_most_digits.c`](061_number_with_most_digits.c) | #61 Number with Most Digits | `for` | `4 23 4567 89 1234` → `4567` |
| [`062_count_numbers_with_even_digit_count.c`](062_count_numbers_with_even_digit_count.c) | #62 Count Numbers With Even Digit Count | `for` | `5 12 345 6789 7 1000` → `3` |
| [`063_running_maximum_until_zero.c`](063_running_maximum_until_zero.c) | #63 Running Maximum Until Zero | `while` | `7 4 19 3 0` → `19` |
| [`064_valid_range_counter.c`](064_valid_range_counter.c) | #64 Valid Range Counter | `do-while` | `0 55 4 50 60 72 41` → `2` |
| [`065_stop_at_the_first_zero.c`](065_stop_at_the_first_zero.c) | #65 Stop at the First Zero | `for` | `7 4 8 3 0 9 2 1` → `3` |

## 📝 Notes

- **#42** Modified: a full "count primes up to any N" needs a primality loop inside the main loop (nested loops). The restricted range lets a single loop solve a version of the same idea.
- **#57** Correction: the original example listed the answer as 3, but 768295 contains four digits greater than 5 (7, 6, 8 and 9). The example here shows 4.
- **#58** Correction: the original example listed the answer as 12, but 8 + 2 + 4 + 6 = 20. The example here shows 20.
- **#60** This problem uses two loops in sequence (never nested), because the first digit is only known at the end of a right-to-left scan.
- **#61** Modified: the usual digit-counting while loop would be nested inside the for loop. The comparison chain gives the same digit count with no inner loop.
- **#62** Modified: the comparison chain replaces the inner digit-counting loop.

## ⬅️ ➡️ Navigation

[Single-loop practice index](../README.md)
