# 🧪 Programming Fundamentals – Lab 10

**Topics:** two-dimensional arrays, nested `for` loops, row totals and averages, element-wise addition, diagonal elements.

## 📋 Tasks

| Task | File | What it does |
|---|---|---|
| 1 | [Task_01.c](Task_01.c) | Marks table for 3 students in 4 subjects, with totals, averages and the class topper |
| 2 | [Task_02.c](Task_02.c) | Combined sales of two bakery branches |
| 3 | [Task_03.c](Task_03.c) | 5 × 5 times-table chart with its diagonal and total sum |

## 📝 Task Details

### Task 1 – Student Marks Table
Stores marks in a `3 x 4` array (3 students, 4 subjects). Prints each student's marks, total and average, then the student with the highest total.

```text
Student   Sub1 Sub2 Sub3 Sub4  Total  Average
Student 1   80   70   90   60    300    75.00
Student 2   55   65   75   85    280    70.00
Student 3   90   95   85   80    350    87.50
Class topper: Student 3 with 350 marks
```

### Task 2 – Bakery Sales
Reads two `2 x 3` arrays (rows: Cakes and Breads, columns: Mon to Wed), one for each branch. Adds them element by element and prints the combined table and the total number of items sold.

For Branch A `10 12 8 / 20 25 18` and Branch B `7 9 11 / 15 10 14`:

```text
Combined sales	Mon	Tue	Wed
Cakes		17	21	19

Breads		35	35	32

Total items sold: 159
```

### Task 3 – Times-Table Chart
Fills a `5 x 5` array with `(i+1) * (j+1)`, prints the chart, the diagonal elements and the sum of all 25 numbers. No input is needed.

```text
Times-Table Chart:
   1   2   3   4   5
   2   4   6   8  10
   3   6   9  12  15
   4   8  12  16  20
   5  10  15  20  25

Diagonal elements: 1 4 9 16 25
Sum of all 25 numbers: 225
```

## 🚀 How to Run

```bash
gcc Task_01.c -o Task_01
./Task_01          # Linux / macOS
Task_01.exe        # Windows
```

## 👤 Author

**Raja Shaheryar Ahmed**
GitHub: [@Raja-Shaheryar-Ahmed](https://github.com/Raja-Shaheryar-Ahmed)
