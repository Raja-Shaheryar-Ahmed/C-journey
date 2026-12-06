# 🧪 Programming Fundamentals – Lab 12

**Topics:** building a menu-driven calculator step by step: input and output, `if-else`, `switch`, `do-while`, and functions.

## 📋 Steps

| Step | File | What it adds |
|---|---|---|
| 1 | [step1.c](step1.c) | Adds two fixed numbers |
| 2 | [step2.c](step2.c) | Reads two numbers and applies `+ - * / %` |
| 3 | [step3.c](step3.c) | `if-else`: bigger number, even or odd sum, discount on large bills |
| 4 | [step4.c](step4.c) | `switch` menu with a divide-by-zero check |
| 5 | [step5.c](step5.c) | `do-while` loop, exit option and a calculation counter |
| 6 | [step6.c](step6.c) | New options: times table and even/odd (does not compile yet, see below) |
| 7 | [step7.c](step7.c) | Final version, with each operation in its own function |

## 📝 Step Details

### Step 1 – Fixed Addition
```text
250 + 120 = 370
```

### Step 2 – All Five Operators
For the input `20` and `6`:

```text
20 + 6 = 26
20 - 6 = 14
20 * 6 = 120
20 / 6 = 3.33
20 % 6 = 2
```

The second number must not be `0` in this step; the check is added in Step 4.

### Step 3 – Decisions
Prints the sum, which number is bigger and whether the sum is even or odd. A sum of 1000 or more gets a 5% discount.

```text
Enter two numbers: 600 500

Sum = 1100
600 is bigger.
The sum is EVEN.
Big bill! Give 5% discount: 1045.00
```

### Step 4 – Switch Menu
The user picks Add, Subtract, Multiply or Divide once. Dividing by zero prints `Cannot divide by zero!`.

### Step 5 – Repeating Menu
The menu repeats until the user enters `0`, then shows how many calculations were done. In this step, entering `0` also prints `Invalid choice, try again.` before exiting.

### Step 6 – More Options
Adds option 5 (table of a number) and option 6 (even or odd).

**Known issue:** the variable `n` is used but never declared, so this file does not compile. Step 7 declares it.

### Step 7 – Calculator with Functions
Functions: `add`, `subtract`, `multiply`, `divide`, `isEven` and `printTable`. Choosing `0` now exits cleanly, and a division by zero is not counted as a calculation.

| Choice | Action |
|---|---|
| 1 | Add |
| 2 | Subtract |
| 3 | Multiply |
| 4 | Divide |
| 5 | Table of a number |
| 6 | Even or odd |
| 0 | Exit |

## 🚀 How to Run

```bash
gcc step7.c -o step7
./step7          # Linux / macOS
step7.exe        # Windows
```

## 👤 Author

**Raja Shaheryar Ahmed**
GitHub: [@Raja-Shaheryar-Ahmed](https://github.com/Raja-Shaheryar-Ahmed)
