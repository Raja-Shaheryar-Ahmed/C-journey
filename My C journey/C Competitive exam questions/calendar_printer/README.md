# Calendar Printer and Year Summary

Print the calendar of a month with Monday as the first column and mark a Friday the 13th with `*`. Then report that year's Friday the 13ths, months starting on a Sunday and the longest gap between two Friday the 13ths within the year.

**File:** [`calendar_printer.c`](calendar_printer.c)

## Input

Month and year as `mm yyyy` (years 1900 to 2100).

## Functions

| Function | Purpose |
|---|---|
| `isLeap` | leap year test |
| `daysInMonth` | number of days in a month |
| `dayOfWeek` | weekday from the days passed since 1 January 1900 |
| `printMonthName` | prints the month name |
| `printMonth` | prints the calendar grid |
| `yearSummary` | computes the yearly figures |

## Approach

1. Find the weekday of the 1st and print empty cells before it.
2. Start a new line after every seventh cell.
3. For each month, the 13th is a Friday when `(first + 12) % 7 == 4`.
4. Track day numbers within the year to measure gaps.

## Sample run

Input (typed one entry at a time):

```
9 2024
```

Output (blank lines removed; typed input is not shown):

```
Enter month and year (mm yyyy, 1900-2100):
September 2024
  Mo  Tu  We  Th  Fr  Sa  Su
                          1
  2   3   4   5   6   7   8
  9  10  11  12  13* 14  15
 16  17  18  19  20  21  22
 23  24  25  26  27  28  29
 30
In 2024: 2 Friday the 13th(s), 2 month(s) start on a Sunday, longest gap between two Friday the 13ths: 91 days
```

**Concepts:** `switch`, formatted output, date arithmetic, pointers

**Note:** The longest gap is 0 if the year has only one Friday the 13th.

## How to run

```bash
gcc calendar_printer.c -o calendar_printer
./calendar_printer          # Linux / macOS
calendar_printer.exe        # Windows
```
