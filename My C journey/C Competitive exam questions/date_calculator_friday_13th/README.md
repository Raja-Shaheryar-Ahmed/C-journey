# Date Calculator and Friday the 13th Counter

Read a date between 1900 and 2100, print its weekday, add `k` days, and report the new date, its weekday and how many Friday the 13ths were passed on the way.

**File:** [`date_calculator_friday_13th.c`](date_calculator_friday_13th.c)

## Input

A date as `dd mm yyyy`, then the days to add (0 to 30000).

## Functions

| Function | Purpose |
|---|---|
| `isLeap` | leap year test |
| `daysInMonth` | number of days in a month |
| `isValidDate` | validates the date |
| `nextDay` | moves forward one day |
| `addDays` | adds days and counts Friday the 13ths |
| `dayOfWeek` | weekday counted from 1 January 1900 (a Monday) |
| `printDayName` | prints the weekday name |

## Approach

1. Count forward from 1 January 1900 to find the starting weekday.
2. Move one day at a time, updating the weekday with `(day + 1) % 7`.
3. Increase the counter whenever the date is the 13th and the weekday is Friday.
4. Calling `dayOfWeek` only once avoids about 2 billion unnecessary steps in the worst case.

## Sample run

Input (typed one entry at a time):

```
28 2 2024
400
```

Output (blank lines removed; typed input is not shown):

```
Enter date (dd mm yyyy):
28-2-2024 is a Wednesday
Days to add (0-30000):
New date: 3-4-2025 (Thursday)
Friday the 13th passed: 2
```

**Concepts:** pointers, date arithmetic, loops, efficiency

**Note:** If the new date falls after 2100, the program only reports that it is beyond the year 2100.

## How to run

```bash
gcc date_calculator_friday_13th.c -o date_calculator_friday_13th
./date_calculator_friday_13th          # Linux / macOS
date_calculator_friday_13th.exe        # Windows
```
