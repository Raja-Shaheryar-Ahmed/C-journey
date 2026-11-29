#include <stdio.h>
#include "library.h"

static void issuedReport(Library *lib) {
    int count = 0;
    for (int i = 0; i < lib->loanCount; i++) {
        const Loan *l = &lib->loans[i];
        if (!l->returned) {
            printf("%02d-%02d-%d  \"%s\" -> %s\n",
                   l->issued.day, l->issued.month, l->issued.year,
                   findBook(lib, l->bookId)->title, findMember(lib, l->memberId)->name);
            count++;
        }
    }
    printf("Books currently issued: %d\n", count);
}

static void overdueReport(Library *lib) {
    long today = dayNumber(readDate("Today's date"));
    int count = 0;

    for (int i = 0; i < lib->loanCount; i++) {
        const Loan *l = &lib->loans[i];
        long late = today - dayNumber(l->issued) - LOAN_DAYS;
        if (!l->returned && late > 0) {
            printf("\"%s\" -> %s: %ld day(s) late, fine so far Rs %ld\n",
                   findBook(lib, l->bookId)->title, findMember(lib, l->memberId)->name,
                   late, late * FINE_PER_DAY);
            count++;
        }
    }
    printf("Overdue books: %d\n", count);
}

/* Sorts an array of pointers, so the saved book order does not change. */
static void popularReport(const Library *lib) {
    const Book *order[MAX_BOOKS];
    int n = lib->bookCount;

    for (int i = 0; i < n; i++) {
        order[i] = &lib->books[i];
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (order[j]->timesIssued < order[j + 1]->timesIssued) {
                const Book *temp = order[j];
                order[j] = order[j + 1];
                order[j + 1] = temp;
            }
        }
    }

    int shown = 0;
    for (int i = 0; i < n && shown < 5 && order[i]->timesIssued > 0; i++) {
        printf("%d. %s (issued %d time(s))\n", i + 1, order[i]->title, order[i]->timesIssued);
        shown++;
    }
    if (shown == 0) {
        printf("No book has been issued yet.\n");
    }
}

void reportMenu(Library *lib) {
    int choice;
    do {
        printf("\n--- Reports ---\n");
        printf("1. Issued books\n2. Overdue books\n3. Most borrowed\n0. Back\n");
        choice = readInt("Choice: ", 0, 3);
        switch (choice) {
            case 1: issuedReport(lib);  break;
            case 2: overdueReport(lib); break;
            case 3: popularReport(lib); break;
        }
    } while (choice != 0);
}
