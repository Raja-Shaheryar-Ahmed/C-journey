# Nested Versions of Single-Loop Problems

The *Single-Loop Programming Mastery* problems in [`05-loops/single-loop-practice`](../../05-loops/single-loop-practice/) have to avoid nested loops, so nine of them were solved with tricks (comparison chains, bit tricks, size limits). The programs here solve the same problems the natural way: an **outer loop** for the repeated rounds or inputs and an **inner loop** for the digit or divisor work.

| File | Problem | What the nested loops do |
|---|---|---|
| [`042_count_primes_up_to_any_n.c`](042_count_primes_up_to_any_n.c) | #42 Count Primes Up to N | The single-loop version only works for N up to 48 and tests divisibility by 2, 3 and 5. The nested version tests every candidate with an inner loop, so it works for any N. |
| [`061_number_with_most_digits.c`](061_number_with_most_digits.c) | #61 Number with Most Digits | The single-loop version counts digits with an `if / else if` chain. Here an inner `while` loop counts the digits of each number. |
| [`062_count_numbers_with_even_digit_count.c`](062_count_numbers_with_even_digit_count.c) | #62 Count Numbers With Even Digit Count | The single-loop version counts digits with comparisons. Here an inner `while` loop counts the digits of each number. |
| [`073_first_digit_occurring_twice.c`](073_first_digit_occurring_twice.c) | #73 First Digit Occurring Twice | The single-loop version remembers seen digits in place-value bits of one integer. Here an inner loop compares each digit with every digit scanned before it. |
| [`074_digital_root.c`](074_digital_root.c) | #74 Digital Root | The single-loop version lets one loop alternate between summing digits and restarting. Here the outer loop repeats the process and the inner loop sums the digits. |
| [`095_repeated_digit_transformation.c`](095_repeated_digit_transformation.c) | #95 Repeated Digit Transformation | One loop is used for both jobs in the single-loop version. Here the outer loop counts the transformations and the inner loop multiplies the non-zero digits. |
| [`096_digital_persistence.c`](096_digital_persistence.c) | #96 Digital Persistence | One loop is used for both jobs in the single-loop version. Here the outer loop counts the steps and the inner loop multiplies the digits. |
| [`099_first_number_with_maximum_digit_sum.c`](099_first_number_with_maximum_digit_sum.c) | #99 First Number With Maximum Digit Sum | The single-loop version only accepts numbers up to 9999. Here an inner loop adds the digits, so any `int` works. |
| [`103_first_digit_that_appears_most_often.c`](103_first_digit_that_appears_most_often.c) | #103 First Digit That Appears Most Often | The single-loop version keeps ten separate counters. Here the outer loop tries each digit 0 to 9 and the inner loop counts it. |

## 🧠 Concepts

- Outer loop for rounds, inputs or candidates; inner loop for digits or divisors
- `% 10` and `/ 10` digit extraction inside a loop
- `break` to leave an inner loop early (#42)

## ✅ Checked

Each program compiles without warnings under `gcc -std=c99 -Wall -Wextra -pedantic` and gives the same answers as its single-loop version over thousands of test inputs. #42 also works beyond the single-loop limit of N = 48, and #99 beyond 4 digits.

## 🚀 Compile and Run

```bash
gcc -std=c99 -Wall -Wextra 074_digital_root.c -o digital_root
echo 9875 | ./digital_root
```

## ⬅️ ➡️ Navigation

[06 - Nested Loops](../README.md) · [Single-loop practice](../../05-loops/single-loop-practice/)
