# 📚 Library Management System

A menu-driven C program that manages books, members and loans, and **saves everything to a file** so the data is still there next time. It is split into several source files.

## ✨ Features

- Add, list, search (by part of a title or author), update and delete books
- Register and list members
- Issue and return books, with a limit of 3 books per member
- 14 day loan period with a fine of Rs 10 for each late day
- Reports: issued books, overdue books and the five most borrowed books
- Data saved to `library.dat` after every change, written to a temporary file first
- Input validation: letters instead of numbers, impossible dates, empty names, unavailable books and returns dated before the issue date

## 📁 Files

| File | Purpose |
|---|---|
| [`library.h`](library.h) | Limits, structures and function prototypes |
| [`main.c`](main.c) | Loads the data and shows the main menu |
| [`utils.c`](utils.c) | Safe input, date calculations and text search |
| [`storage.c`](storage.c) | Saving and loading |
| [`books.c`](books.c) | Book operations |
| [`members.c`](members.c) | Member operations |
| [`loans.c`](loans.c) | Issuing and returning |
| [`reports.c`](reports.c) | Reports |

## 🧠 Concepts Used

| Topic | Where it appears |
|---|---|
| `struct` and `typedef` | `Date`, `Book`, `Member`, `Loan` and `Library` |
| Arrays of structures | The book, member and loan lists |
| Pointers and `->` | `findBook()` and `findMember()` return pointers to records |
| Binary file handling | `fopen`, `fread`, `fwrite`, `remove`, `rename` |
| Multiple source files | Shared declarations in `library.h` |
| Sorting | Bubble sort on an array of pointers in the popular books report |

## 🚀 Compile and Run

Run these inside this folder. All `.c` files must be compiled together.

```bash
gcc -Wall -Wextra -std=c11 *.c -o library
./library          # Linux / macOS
library.exe        # Windows
```

## 🖥️ Example

One book (2 copies) was issued to Ali on 1 November 2026. Selected output, without the menus:

```text
Books > List
ID    Title                          Author               Available
1     C Programming                  Dennis Ritchie       1/2

Reports > Overdue books (today: 30 11 2026)
"C Programming" -> Ali: 15 day(s) late, fine so far Rs 150
Overdue books: 1

Return a book (return date: 20 11 2026)
Returned 5 day(s) late. Fine: Rs 50
```

## ⚠️ Limitations

- Holds at most 200 books, 100 members and 1000 loan records (the oldest returned record is removed when full)
- Members cannot be updated or deleted
- Dates are typed by the user, from 1900 to 2100
- `library.dat` is binary, so it may not work with a different compiler or after the structures change

## 🔮 Future Improvements

- Update and delete members
- Record return dates and keep a fine history
- Take today's date from the system clock
- Replace the fixed arrays with dynamic memory

## 👤 Author

**Raja Shaheryar Ahmed**
GitHub: [@Raja-Shaheryar-Ahmed](https://github.com/Raja-Shaheryar-Ahmed)
