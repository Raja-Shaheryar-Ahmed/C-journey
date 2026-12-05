# 🏆 C Competitive Exam Questions

Programs from competitive-style exam questions, written in **C**. This folder is for problems where the goal is to read the problem carefully and produce exactly the expected output.

## 📁 Questions

Each question has its own folder with the code and a README.

| Question | Description |
|---|---|
| [Print Hello World for Any Input](Print_Hello_world_any_input/) | Reads any single word from the user and always prints `Hello, World!`, no matter what was entered. |
| [Even Split Check](even_split_check/) | Can a melon of weight `w` be cut into two positive even-weight parts? (Easy) |
| [Digit Root](digit_root/) | Add the digits of a number again and again until one digit is left. (Easy) |
| [Sum of Multiples of 3 or 5](sum_of_multiples_of_3_or_5/) | Sum of all numbers from 1 to `n` divisible by 3 or 5. (Easy) |
| [Perfect Square Check Without sqrt](perfect_square_check_without_sqrt/) | Decide if a number is a perfect square without using `sqrt`. (Easy) |
| [Minimum Coins (Greedy)](minimum_coins_greedy/) | Fewest coins needed to pay an amount with fixed denominations. (Medium) |
| [Armstrong Number Check](armstrong_number_check/) | Check whether digits raised to the digit count add up to the number. (Medium) |
| [Reverse and Check Palindrome](reverse_and_check_palindrome/) | Reverse an integer (negatives allowed) and tell if it is a palindrome. (Medium) |
| [Collatz Steps Counter](collatz_steps_counter/) | Count the steps of the 3n+1 process and track the highest value reached. (Medium) |
| [GCD of an Array](gcd_of_array/) | GCD of a list of integers, including zeros and negatives. (Medium) |
| [Count Primes Up to n](count_primes_up_to_n/) | Count the primes up to `n` using a sieve. (Harder) |
| [Array Pairs With a Given Sum](array_pair_with_given_sum/) | Count index pairs whose values add up to a target. (Harder) |
| [Longest Equal Run in an Array](longest_equal_run_in_array/) | Length and value of the longest block of equal neighbours. (Harder) |

## 🧩 Multi-Function Problems

Longer problems, each in its own folder with the code and a README.

| Program | Description |
|---|---|
| [Kaprekar's Routine (6174)](kaprekar_routine_6174/) | Take a 4-digit number to 6174 and collect step statistics for all valid 4-digit numbers. |
| [Number Diamond Pattern](number_diamond_pattern/) | Print 1 to 4 hollow number diamonds side by side with a plus sign inside. |
| [Fraction Calculator](fraction_calculator/) | Menu-driven add, subtract, multiply, divide and compare for fractions. |
| [Date Calculator and Friday the 13th Counter](date_calculator_friday_13th/) | Find the weekday of a date, add days to it and count the Friday the 13ths passed. |
| [Divisor Number Classifier](divisor_number_classifier/) | Count deficient, perfect, abundant and prime numbers in a range and list amicable pairs. |
| [Base Conversion and Palindromes](base_conversion_palindromes/) | Convert to bases 2 to 9, find double palindromes and the base with the most palindromes. |
| [Triangle Analyzer](triangle_analyzer/) | Classify a triangle, find its area and count integer triangles up to a perimeter. |
| [Vending Machine Simulator](vending_machine/) | Sell items, accept notes and give change from limited stock. |
| [Collatz Sequence Analyzer](collatz_sequence_analyzer/) | Print a Collatz sequence and find the longest chain and highest peak in a range. |
| [Calendar Printer and Year Summary](calendar_printer/) | Print a month calendar and summarise Friday the 13ths for the year. |

## 🛠️ Requirements

- A C compiler such as GCC, TDM-GCC, or MinGW.

## 🚀 How to Run

```bash
cd collatz_steps_counter
gcc -Wall collatz_steps_counter.c -o collatz
echo 27 | ./collatz
```

## ➕ Adding More Questions

1. Create a folder named after the problem, such as `short_problem_name`.
2. Add `short_problem_name.c` and a `README.md` describing the problem, approach and sample run.
3. Add a row to the table above.

## 👤 Author

**Raja Shaheryar Ahmed**
Roll No: P26-0051
GitHub: [@Raja-Shaheryar-Ahmed](https://github.com/Raja-Shaheryar-Ahmed)
