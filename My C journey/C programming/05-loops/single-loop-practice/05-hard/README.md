# Level 5 - Hard (Problems 86-100)

Competition mode: streaks, peaks, Collatz, digit transformations and a full analyzer.

Every program reads from standard input and prints no prompts, so the output matches the example exactly. Compile with `gcc -std=c99 -Wall -Wextra file.c -o file`.

| File | Problem | Loop | Example |
|---|---|:---:|---|
| [`086_maximum_difference_between_consecutive_values.c`](086_maximum_difference_between_consecutive_values.c) | #86 Maximum Difference Between Consecutive Values | `while` | `10 4 15 9 0` → `11` |
| [`087_longest_increasing_streak.c`](087_longest_increasing_streak.c) | #87 Longest Increasing Streak | `while` | `2 4 6 3 5 7 8 1 0` → `4` |
| [`088_longest_decreasing_streak.c`](088_longest_decreasing_streak.c) | #88 Longest Decreasing Streak | `while` | `9 7 5 6 4 2 0` → `3` |
| [`089_number_of_direction_changes.c`](089_number_of_direction_changes.c) | #89 Number of Direction Changes | `while` | `1 3 3 5 2 2 4 0` → `2` |
| [`090_longest_run_of_a_digit.c`](090_longest_run_of_a_digit.c) | #90 Longest Run of a Digit | `while` | `12223341` → `3` |
| [`091_number_of_local_peaks.c`](091_number_of_local_peaks.c) | #91 Number of Local Peaks | `while` | `2 7 3 8 4 0` → `2` |
| [`092_number_of_local_valleys.c`](092_number_of_local_valleys.c) | #92 Number of Local Valleys | `while` | `8 3 7 2 9 0` → `2` |
| [`093_collatz_maximum.c`](093_collatz_maximum.c) | #93 Collatz Maximum | `while` | `13` → `40` |
| [`094_collatz_odd_even_statistics.c`](094_collatz_odd_even_statistics.c) | #94 Collatz Odd/Even Statistics | `while` | `3` → `Even steps: 5 Odd steps: 2` |
| [`095_repeated_digit_transformation.c`](095_repeated_digit_transformation.c) | #95 Repeated Digit Transformation | `while` | `679` → `5` |
| [`096_digital_persistence.c`](096_digital_persistence.c) | #96 Digital Persistence | `while` | `39` → `Final digit: 4 Steps: 3` |
| [`097_menu_based_bank_simulation.c`](097_menu_based_bank_simulation.c) | #97 Menu-Based Bank Simulation | `do-while` | `1 500 2 200 3 2 2000 4` → `1300 Insufficient funds` |
| [`098_running_statistics_until_zero.c`](098_running_statistics_until_zero.c) | #98 Running Statistics Until Zero | `while` | see file |
| [`099_first_number_with_maximum_digit_sum.c`](099_first_number_with_maximum_digit_sum.c) | #99 First Number With Maximum Digit Sum | `for` | `5 123 99 450 876 42` → `876 21` |
| [`100_single_loop_sequence_analyzer.c`](100_single_loop_sequence_analyzer.c) | #100 Single-Loop Sequence Analyzer | `while` | see file |

## 📝 Notes

- **#95** Correction: the original example listed the answer as 4, but 679 needs five transformations (679, 378, 168, 48, 32, 6). The example here shows 5.
- **#99** Modified: the unrestricted version needs a digit-summing loop inside the main loop. Limiting numbers to four digits lets plain arithmetic replace the inner loop.
- **#100** Correction: the original example listed Count 5, Sum 17 and Positive 3, but the six inputs 5 7 7 2 -4 8 give Count 6, Sum 25 and Positive 5. The example here shows the corrected output.

## ⬅️ ➡️ Navigation

[Single-loop practice index](../README.md)
