# 11 - Strings

Working with text in C: a string is just a `char` array that ends with a null character `'\0'`. This folder holds **55 scenario-based string questions**, each one a small real-life problem (sign-up forms, ciphers, search boxes, validators, parsers) solved with a complete C program.

| Folder | Contents | Programs |
|---|---|:---:|
| [`01-basic-strings`](01-basic-strings/) | Length, reversing, counting, copying, case changes, masking (Q1–Q15) | 15 |
| [`02-intermediate-strings`](02-intermediate-strings/) | Words, substrings, validators, Caesar cipher, sorting names (Q16–Q35) | 20 |
| [`03-advanced-strings`](03-advanced-strings/) | Run-length coding, parsing, brackets, big numbers, pattern matching (Q36–Q55) | 20 |

## 🧠 Concepts Practised

| Concept | Where you will meet it |
|---|---|
| Null terminator and manual length counting | Q1, Q3, Q8 |
| `fgets` with newline removal, and `scanf("%Ns")` with a width limit | every program |
| Character tests and conversion (`ctype.h`, ASCII arithmetic) | Q2, Q5, Q14, Q18, Q25, Q26 |
| Two-index (two-pointer) techniques | Q3, Q4, Q19, Q38 |
| Frequency arrays indexed by character | Q12, Q23, Q24, Q29, Q44, Q48 |
| Searching and matching substrings | Q30, Q31, Q45, Q52 |
| In-place editing (compacting and shifting characters) | Q13, Q22, Q28, Q32, Q49 |
| 2D `char` arrays for lists of strings | Q34, Q46, Q47 |
| Stack built from an array | Q39 |
| Parsing and validation of formatted text | Q17, Q35, Q42, Q50, Q55 |
| Strings as numbers (binary, Roman, big integers) | Q40, Q41, Q42, Q43 |
| Sliding window | Q53 |

## 🛠️ How to Run

```bash
gcc Q001_username_length_validator.c -o q1
./q1                # Linux / macOS
q1.exe              # Windows
```

All programs compile cleanly with `gcc -Wall -Wextra -std=c11` and use only the standard library.

## 📋 Full Index

| Q | Scenario | Level |
|:---:|---|---|
| 1 | [Username length validator](01-basic-strings/Q001_username_length_validator.c) | Basic |
| 2 | [Vowels and consonants in a name](01-basic-strings/Q002_vowels_and_consonants_in_name.c) | Basic |
| 3 | [Reverse a name](01-basic-strings/Q003_reverse_a_name.c) | Basic |
| 4 | [Palindrome nameplate](01-basic-strings/Q004_palindrome_nameplate.c) | Basic |
| 5 | [Email to lowercase](01-basic-strings/Q005_email_to_lowercase.c) | Basic |
| 6 | [Word counter for an SMS](01-basic-strings/Q006_word_counter_for_sms.c) | Basic |
| 7 | [Password composition report](01-basic-strings/Q007_password_composition_report.c) | Basic |
| 8 | [Backup a message](01-basic-strings/Q008_backup_a_message.c) | Basic |
| 9 | [Join first and last name](01-basic-strings/Q009_join_first_and_last_name.c) | Basic |
| 10 | [Compare two passwords](01-basic-strings/Q010_compare_two_passwords.c) | Basic |
| 11 | [First and last occurrence of a character](01-basic-strings/Q011_first_and_last_occurrence.c) | Basic |
| 12 | [Letter count in a tweet](01-basic-strings/Q012_letter_count_in_a_tweet.c) | Basic |
| 13 | [Clean a phone number](01-basic-strings/Q013_clean_a_phone_number.c) | Basic |
| 14 | [Toggle the case of a sentence](01-basic-strings/Q014_toggle_case_of_a_sentence.c) | Basic |
| 15 | [Mask a card number](01-basic-strings/Q015_mask_a_card_number.c) | Basic |
| 16 | [File extension finder](02-intermediate-strings/Q016_file_extension_finder.c) | Intermediate |
| 17 | [Basic email validator](02-intermediate-strings/Q017_basic_email_validator.c) | Intermediate |
| 18 | [Capitalize each word](02-intermediate-strings/Q018_capitalize_each_word.c) | Intermediate |
| 19 | [Reverse each word](02-intermediate-strings/Q019_reverse_each_word.c) | Intermediate |
| 20 | [Reverse the order of words](02-intermediate-strings/Q020_reverse_word_order.c) | Intermediate |
| 21 | [Longest word in a sentence](02-intermediate-strings/Q021_longest_word_in_a_sentence.c) | Intermediate |
| 22 | [Remove duplicate characters](02-intermediate-strings/Q022_remove_duplicate_characters.c) | Intermediate |
| 23 | [Anagram checker](02-intermediate-strings/Q023_anagram_checker.c) | Intermediate |
| 24 | [Letter frequency histogram](02-intermediate-strings/Q024_letter_frequency_histogram.c) | Intermediate |
| 25 | [Caesar cipher: encrypt](02-intermediate-strings/Q025_caesar_cipher_encrypt.c) | Intermediate |
| 26 | [Caesar cipher: decrypt](02-intermediate-strings/Q026_caesar_cipher_decrypt.c) | Intermediate |
| 27 | [Password strength checker](02-intermediate-strings/Q027_password_strength_checker.c) | Intermediate |
| 28 | [Remove vowels from a message](02-intermediate-strings/Q028_remove_vowels_from_a_message.c) | Intermediate |
| 29 | [Most frequent character](02-intermediate-strings/Q029_most_frequent_character.c) | Intermediate |
| 30 | [Find a keyword in a document](02-intermediate-strings/Q030_find_a_keyword_in_a_document.c) | Intermediate |
| 31 | [Count a word in a paragraph](02-intermediate-strings/Q031_count_a_word_in_a_paragraph.c) | Intermediate |
| 32 | [Insert a string at a position](02-intermediate-strings/Q032_insert_a_string_at_a_position.c) | Intermediate |
| 33 | [Sort the characters of a string](02-intermediate-strings/Q033_sort_the_characters_of_a_string.c) | Intermediate |
| 34 | [Sort student names alphabetically](02-intermediate-strings/Q034_sort_student_names_alphabetically.c) | Intermediate |
| 35 | [Valid C identifier](02-intermediate-strings/Q035_valid_c_identifier.c) | Intermediate |
| 36 | [Run-length encoding](03-advanced-strings/Q036_run_length_encoding.c) | Advanced |
| 37 | [Run-length decoding](03-advanced-strings/Q037_run_length_decoding.c) | Advanced |
| 38 | [Longest palindromic substring](03-advanced-strings/Q038_longest_palindromic_substring.c) | Advanced |
| 39 | [Balanced brackets checker](03-advanced-strings/Q039_balanced_brackets_checker.c) | Advanced |
| 40 | [Binary string to decimal](03-advanced-strings/Q040_binary_string_to_decimal.c) | Advanced |
| 41 | [Roman numeral to integer](03-advanced-strings/Q041_roman_numeral_to_integer.c) | Advanced |
| 42 | [String to integer converter](03-advanced-strings/Q042_string_to_integer_converter.c) | Advanced |
| 43 | [Add two big numbers](03-advanced-strings/Q043_add_two_big_numbers.c) | Advanced |
| 44 | [First non-repeating character](03-advanced-strings/Q044_first_non_repeating_character.c) | Advanced |
| 45 | [String rotation check](03-advanced-strings/Q045_string_rotation_check.c) | Advanced |
| 46 | [Longest common prefix](03-advanced-strings/Q046_longest_common_prefix.c) | Advanced |
| 47 | [Word frequency counter](03-advanced-strings/Q047_word_frequency_counter.c) | Advanced |
| 48 | [Pangram checker](03-advanced-strings/Q048_pangram_checker.c) | Advanced |
| 49 | [Normalize whitespace](03-advanced-strings/Q049_normalize_whitespace.c) | Advanced |
| 50 | [CNIC format validator](03-advanced-strings/Q050_cnic_format_validator.c) | Advanced |
| 51 | [Acronym generator](03-advanced-strings/Q051_acronym_generator.c) | Advanced |
| 52 | [Wildcard pattern matching](03-advanced-strings/Q052_wildcard_pattern_matching.c) | Advanced |
| 53 | [Longest substring without repeating characters](03-advanced-strings/Q053_longest_substring_without_repeats.c) | Advanced |
| 54 | [Morse code encoder](03-advanced-strings/Q054_morse_code_encoder.c) | Advanced |
| 55 | [Parse a student record](03-advanced-strings/Q055_parse_a_student_record.c) | Advanced |
