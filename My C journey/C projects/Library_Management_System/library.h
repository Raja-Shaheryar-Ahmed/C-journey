#ifndef LIBRARY_H
#define LIBRARY_H

#define MAX_BOOKS    200
#define MAX_MEMBERS  100
#define MAX_LOANS    1000
#define TITLE_LEN    60
#define NAME_LEN     40
#define BORROW_LIMIT 3
#define LOAN_DAYS    14
#define FINE_PER_DAY 10
#define MAX_COPIES   1000
#define DATA_FILE    "library.dat"

typedef struct {
    int day, month, year;
} Date;

typedef struct {
    int id;
    char title[TITLE_LEN];
    char author[NAME_LEN];
    int totalCopies;
    int availableCopies;
    int timesIssued;
} Book;

typedef struct {
    int id;
    char name[NAME_LEN];
    int booksHeld;
} Member;

typedef struct {
    int bookId;
    int memberId;
    Date issued;
    int returned;
} Loan;

typedef struct {
    Book books[MAX_BOOKS];
    Member members[MAX_MEMBERS];
    Loan loans[MAX_LOANS];
    int bookCount, memberCount, loanCount;
    int nextBookId, nextMemberId;
} Library;

/* utils.c */
void readText(const char *prompt, char *out, int size);
int readInt(const char *prompt, int min, int max);
Date readDate(const char *prompt);
long dayNumber(Date d);
int containsIgnoreCase(const char *text, const char *part);

/* storage.c */
int loadLibrary(Library *lib);
void saveLibrary(const Library *lib);

/* books.c */
Book *findBook(Library *lib, int id);
void bookMenu(Library *lib);

/* members.c */
Member *findMember(Library *lib, int id);
void memberMenu(Library *lib);

/* loans.c */
void issueBook(Library *lib);
void returnBook(Library *lib);

/* reports.c */
void reportMenu(Library *lib);

#endif
