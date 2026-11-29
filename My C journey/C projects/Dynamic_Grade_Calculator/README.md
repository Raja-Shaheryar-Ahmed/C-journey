# 🎓 Dynamic Grade Calculator

**Code:** [`main.c`](main.c)

A C program that calculates the total, percentage and grade for **any number of subjects**. The memory for subject names and marks is created while the program runs.

## ✨ Features

- Choose how many subjects to enter
- Subject names can contain spaces
- Shows total marks, percentage and a letter grade
- Frees all allocated memory before exiting

## 🧠 Concepts Used

| Topic | Where it appears |
|---|---|
| `malloc` and `free` | Arrays sized from the number of subjects |
| Pointer to pointer (`char **`) | `subjects` holds one string per subject |
| Loops | Reading subjects and freeing each name |
| `if` / `else if` | Choosing the grade |
| Formatted input | `scanf(" %49[^\n]", ...)` reads a name with spaces |

## 📊 Grading Scale

| Percentage | Grade |
|---|---|
| 80 and above | A |
| 70 to below 80 | B |
| 60 to below 70 | C |
| 50 to below 60 | D |
| Below 50 | F |

## 🚀 Compile and Run

```bash
gcc -Wall -Wextra -std=c11 main.c -o grades
./grades          # Linux / macOS
grades.exe        # Windows
```

## 🖥️ Example

```text
Enter number of subjects: 3

Enter name of subject 1:  Programming Fundamentals
Enter marks for Programming Fundamentals (out of 100):  88

Enter name of subject 2:  Calculus
Enter marks for Calculus (out of 100):  74.5

Enter name of subject 3:  English
Enter marks for English (out of 100):  69

Total marks: 231.50/300
Percentage: 77.17%
Grade: B
```

## ⚠️ Limitations

- Input is not validated, so the number of subjects must be a positive whole number and marks should be from 0 to 100
- The result of `malloc` is not checked
- Subject names are limited to 49 characters
- Data is lost when the program closes

## 🔮 Future Improvements

- Validate every input and check every `malloc`
- Store each subject in a `struct`
- Save results to a file

## 👤 Author

**Raja Shaheryar Ahmed**
GitHub: [@Raja-Shaheryar-Ahmed](https://github.com/Raja-Shaheryar-Ahmed)
