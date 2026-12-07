# 🔢 Matrix Operations Menu

**Code:** [`main.c`](main.c)

A menu-driven C program that reads a matrix of any size and runs common operations on it until you choose to exit.

## ✨ Features

1. Display the matrix
2. Sum of all elements
3. Sum of each row
4. Sum of each column
5. Maximum element and its position
6. Minimum element and its position
7. Transpose
8. Search for an element (reports the first match)
9. Main diagonal (square matrices only)
10. Exit

## 🧠 Concepts Used

| Topic | Where it appears |
|---|---|
| 2D arrays | The matrix and its transpose |
| Variable length arrays | `arr[row][col]`, sized at run time |
| Nested loops | Input, display and every calculation |
| `do-while` and `switch` | The repeating menu |
| Linear search | Option 8 |

## 🚀 Compile and Run

```bash
gcc -Wall -Wextra -std=c11 main.c -o matrix
./matrix          # Linux / macOS
matrix.exe        # Windows
```

## 🖥️ Example

For this 3x3 matrix:

```text
	5	2	9
	4	7	1
	8	3	6
```

| Choice | Result |
|---|---|
| Sum of all elements | 45 |
| Row sums | 16, 12, 17 |
| Column sums | 17, 12, 16 |
| Maximum | 9 at [1][3] |
| Minimum | 1 at [2][3] |
| Search for 7 | Found at [2][2] |
| Main diagonal | 5 7 6 |

## ⚠️ Limitations

- Typing a non-number is not handled and can make the menu repeat endlessly
- Very large dimensions can overflow the stack

## 👤 Author

**Raja Shaheryar Ahmed**
GitHub: [@Raja-Shaheryar-Ahmed](https://github.com/Raja-Shaheryar-Ahmed)
