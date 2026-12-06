# 🧪 Programming Fundamentals – Lab 11

**Topics:** strings in C, `gets` / `puts`, walking through a string until `'\0'`, upper-case conversion with ASCII, character counting, `strlen` and `strcmp`.

## 📋 Tasks

| Task | File | What it does |
|---|---|---|
| 1 | [Task_01.c](Task_01.c) | ID card name: length, capital letters and initials |
| 2 | [Task_02.c](Task_02.c) | Letter counter: vowels, consonants, spaces, digits and words |
| 3 | [Task_03.c](Task_03.c) | Palindrome game: reverses a word and compares it with the original |

## 📝 Task Details

### Task 1 – Name on the ID Card
Reads a full name with `gets`, counts its length with a loop (no `strlen`), stores it in capital letters in a second array by subtracting 32 from every small letter, and prints the initials (the first letter and every letter after a space).

```text
Enter your full name: ali raza khan

Length: 13 characters
Name card: ALI RAZA KHAN
Initials: A.R.K.
```

### Task 2 – Letter Counter
Reads a sentence and walks through it until `'\0'`. A capital letter is turned into a small one in a temporary `char` first, so only `a e i o u` need to be checked. The number of words is spaces + 1, assuming single spaces between words.

```text
Enter a sentence: I have 2 cats and 1 dog

Vowels: 6
Consonants: 9
Spaces: 6
Digits: 2
Words: 7
```

### Task 3 – The Palindrome Game
Reads one word with `scanf("%29s", word)`, finds its length with `strlen`, copies it backwards into a second array, ends that array with `'\0'`, and uses `strcmp` to decide whether the word is a palindrome (`word == rev` would compare addresses, not text).

```text
Enter a word: racecar

Reversed: racecar
"racecar" is a PALINDROME.
```

```text
Enter a word: hello

Reversed: olleh
"hello" is NOT a palindrome.
```

## ⚠️ About `gets`

Tasks 1 and 2 use `gets`, as the lab sheet requires. `gets` does not check the array size, so typing more characters than the array holds (49 for the name, 99 for the sentence) overflows it. GCC warns about this when linking, which is expected. Modern C standards (C11) removed `gets`; `fgets` is the safe replacement.

## 🚀 How to Run

```bash
gcc -Wall -std=c99 Task_01.c -o Task_01
./Task_01          # Linux / macOS
Task_01.exe        # Windows
```

## 👤 Author

**Raja Shaheryar Ahmed**
GitHub: [@Raja-Shaheryar-Ahmed](https://github.com/Raja-Shaheryar-Ahmed)
