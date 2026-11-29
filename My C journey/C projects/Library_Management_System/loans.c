#include <stdio.h>
#include "library.h"

static Loan *findActiveLoan(Library *lib, int bookId, int memberId) {
    for (int i = 0; i < lib->loanCount; i++) {
        Loan *l = &lib->loans[i];
        if (!l->returned && l->bookId == bookId && l->memberId == memberId) {
            return l;
        }
    }
    return NULL;
}

/* When the history is full, drop the oldest returned record. */
static int makeRoomForLoan(Library *lib) {
    if (lib->loanCount < MAX_LOANS) {
        return 1;
    }
    for (int i = 0; i < lib->loanCount; i++) {
        if (lib->loans[i].returned) {
            for (int j = i; j < lib->loanCount - 1; j++) {
                lib->loans[j] = lib->loans[j + 1];
            }
            lib->loanCount--;
            return 1;
        }
    }
    return 0;
}

void issueBook(Library *lib) {
    Member *m = findMember(lib, readInt("Member ID: ", 1, 1000000));
    if (m == NULL) {
        printf("Member not found.\n");
        return;
    }
    if (m->booksHeld >= BORROW_LIMIT) {
        printf("%s already has %d books.\n", m->name, BORROW_LIMIT);
        return;
    }
    Book *b = findBook(lib, readInt("Book ID: ", 1, 1000000));
    if (b == NULL) {
        printf("Book not found.\n");
        return;
    }
    if (b->availableCopies == 0) {
        printf("No copy is available right now.\n");
        return;
    }
    if (findActiveLoan(lib, b->id, m->id) != NULL) {
        printf("This member already has this book.\n");
        return;
    }
    Date today = readDate("Issue date");
    if (!makeRoomForLoan(lib)) {
        printf("The loan list is full.\n");
        return;
    }

    Loan *l = &lib->loans[lib->loanCount++];
    l->bookId = b->id;
    l->memberId = m->id;
    l->issued = today;
    l->returned = 0;
    b->availableCopies--;
    b->timesIssued++;
    m->booksHeld++;
    saveLibrary(lib);
    printf("Issued \"%s\" to %s. Return within %d days.\n", b->title, m->name, LOAN_DAYS);
}

void returnBook(Library *lib) {
    int memberId = readInt("Member ID: ", 1, 1000000);
    int bookId = readInt("Book ID: ", 1, 1000000);
    Loan *l = findActiveLoan(lib, bookId, memberId);
    if (l == NULL) {
        printf("No such issued book.\n");
        return;
    }

    long held;
    do {
        held = dayNumber(readDate("Return date")) - dayNumber(l->issued);
        if (held < 0) {
            printf("Return date cannot be before the issue date (%02d-%02d-%d).\n",
                   l->issued.day, l->issued.month, l->issued.year);
        }
    } while (held < 0);

    l->returned = 1;
    findBook(lib, bookId)->availableCopies++;
    findMember(lib, memberId)->booksHeld--;
    saveLibrary(lib);

    if (held > LOAN_DAYS) {
        long late = held - LOAN_DAYS;
        printf("Returned %ld day(s) late. Fine: Rs %ld\n", late, late * FINE_PER_DAY);
    } else {
        printf("Returned on time. No fine.\n");
    }
}
