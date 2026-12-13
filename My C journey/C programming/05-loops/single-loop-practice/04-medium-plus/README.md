# Level 4 - Medium+ (Problems 66-85)

State tracking: previous values, streaks, direction changes, menus and validation.

Every program reads from standard input and prints no prompts, so the output matches the example exactly. Compile with `gcc -std=c99 -Wall -Wextra file.c -o file`.

| File | Problem | Loop | Example |
|---|---|:---:|---|
| [`066_first_repeated_adjacent_number.c`](066_first_repeated_adjacent_number.c) | #66 First Repeated Adjacent Number | `while` | `4 7 9 9 3 0` → `9` |
| [`067_first_negative_number.c`](067_first_negative_number.c) | #67 First Negative Number | `for` | `6 5 8 3 -4 7 -2` → `-4` |
| [`068_last_positive_number.c`](068_last_positive_number.c) | #68 Last Positive Number | `for` | `5 -2 4 -1 8 -5` → `8` |
| [`069_count_changes_in_direction.c`](069_count_changes_in_direction.c) | #69 Count Changes in Direction | `while` | `1 4 7 3 2 8 0` → `2` |
| [`070_longest_non_decreasing_streak.c`](070_longest_non_decreasing_streak.c) | #70 Longest Non-Decreasing Streak | `while` | `1 2 2 5 3 4 4 0` → `4` |
| [`071_alternating_parity.c`](071_alternating_parity.c) | #71 Alternating Parity | `while` | `5 2 7 4 9 6` → `YES` |
| [`072_count_equal_adjacent_pairs.c`](072_count_equal_adjacent_pairs.c) | #72 Count Equal Adjacent Pairs | `for` | `7 2 2 3 4 4 4 8` → `3` |
| [`073_first_digit_occurring_twice.c`](073_first_digit_occurring_twice.c) | #73 First Digit Occurring Twice | `while` | `12321` → `2` |
| [`074_digital_root.c`](074_digital_root.c) | #74 Digital Root | `while` | `9875` → `2` |
| [`075_collatz_sequence_length.c`](075_collatz_sequence_length.c) | #75 Collatz Sequence Length | `while` | `3` → `7` |
| [`076_find_first_divisor_greater_than_1.c`](076_find_first_divisor_greater_than_1.c) | #76 Find First Divisor Greater Than 1 | `for` | `91` → `7` |
| [`077_count_multiples_in_a_range.c`](077_count_multiples_in_a_range.c) | #77 Count Multiples in a Range | `for` | `10 30 4` → `5` |
| [`078_sum_until_two_consecutive_zeros.c`](078_sum_until_two_consecutive_zeros.c) | #78 Sum Until Two Consecutive Zeros | `while` | `5 3 0 7 0 0` → `15` |
| [`079_menu_driven_calculator.c`](079_menu_driven_calculator.c) | #79 Menu-Driven Calculator | `do-while` | `1 5 3 3 4 6 4` → `8 24` |
| [`080_atm_menu_simulation.c`](080_atm_menu_simulation.c) | #80 ATM Menu Simulation | `do-while` | `1 500 2 200 3 4` → `1500 1300 1300` |
| [`081_guess_until_correct.c`](081_guess_until_correct.c) | #81 Guess Until Correct | `while` | `30 50 42` → `Too low Too high Correct` |
| [`082_running_balance.c`](082_running_balance.c) | #82 Running Balance | `while` | `100 -30 50 -10 0` → `110` |
| [`083_count_until_target_sum.c`](083_count_until_target_sum.c) | #83 Count Until Target Sum | `while` | `20 4 6 3 9` → `4` |
| [`084_input_validation_with_multiple_conditions.c`](084_input_validation_with_multiple_conditions.c) | #84 Input Validation With Multiple Conditions | `do-while` | `-10 150 80` → `80` |
| [`085_stop_after_three_invalid_inputs.c`](085_stop_after_three_invalid_inputs.c) | #85 Stop After Three Invalid Inputs | `while` | `1111 2222 1234` → `Access Granted` |

## 📝 Notes

- **#77** Correction: the original example listed the answer as 6, but only five multiples of 4 lie between 10 and 30 (12, 16, 20, 24, 28). The example here shows 5.

## ⬅️ ➡️ Navigation

[Single-loop practice index](../README.md)
