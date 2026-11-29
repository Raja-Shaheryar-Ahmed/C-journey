#include <stdio.h>
#include "library.h"

Book *findBook(Library *lib, int id) {
    for (int i = 0; i < lib->bookCount; i++) {
        if (lib->books[i].id == id) {
            return &lib->books[i];
        }
    }
    return NULL;
}

static void printHeader(void) {
    printf("\n%-5s %-30s %-20s %s\n", "ID", "Title", "Author", "Available");
}

static void printBook(const Book *b) {
    printf("%-5d %-30.30s %-20.20s %d/%d\n",
           b->id, b->title, b->author, b->availableCopies, b->totalCopies);
}

static void addBook(Library *lib) {
    if (lib->bookCount == MAX_BOOKS) {
        printf("The book list is full.\n");
        return;
    }
    Book *b = &lib->books[lib->bookCount];
    b->id = lib->nextBookId++;
    readText("Title: ", b->title, TITLE_LEN);
    readText("Author: ", b->author, NAME_LEN);
    b->totalCopies = readInt("Number of copies: ", 1, MAX_COPIES);
    b->availableCopies = b->totalCopies;
    b->timesIssued = 0;
    lib->bookCount++;
    saveLibrary(lib);
    printf("Book added with ID %d.\n", b->id);
}

static void listBooks(const Library *lib) {
    if (lib->bookCount == 0) {
        printf("No books yet.\n");
        return;
    }
    printHeader();
    for (int i = 0; i < lib->bookCount; i++) {
        printBook(&lib->books[i]);
    }
}

static void searchBooks(const Library *lib) {
    char part[TITLE_LEN];
    int found = 0;

    readText("Part of title or author: ", part, TITLE_LEN);
    for (int i = 0; i < lib->bookCount; i++) {
        const Book *b = &lib->books[i];
        if (containsIgnoreCase(b->title, part) || containsIgnoreCase(b->author, part)) {
            if (found == 0) {
                printHeader();
            }
            printBook(b);
            found++;
        }
    }
    if (found == 0) {
        printf("No matching book.\n");
    }
}

static void updateBook(Library *lib) {
    Book *b = findBook(lib, readInt("Book ID: ", 1, 1000000));
    if (b == NULL) {
        printf("Book not found.\n");
        return;
    }
    int out = b->totalCopies - b->availableCopies;

    readText("New title: ", b->title, TITLE_LEN);
    readText("New author: ", b->author, NAME_LEN);
    b->totalCopies = readInt("New number of copies: ", out > 0 ? out : 1, MAX_COPIES);
    b->availableCopies = b->totalCopies - out;
    saveLibrary(lib);
    printf("Book updated.\n");
}

static void deleteBook(Library *lib) {
    Book *b = findBook(lib, readInt("Book ID: ", 1, 1000000));
    if (b == NULL) {
        printf("Book not found.\n");
        return;
    }
    if (b->availableCopies != b->totalCopies) {
        printf("Cannot delete: some copies are still issued.\n");
        return;
    }
    /* shift the later books one place left */
    for (int i = (int)(b - lib->books); i < lib->bookCount - 1; i++) {
        lib->books[i] = lib->books[i + 1];
    }
    lib->bookCount--;
    saveLibrary(lib);
    printf("Book deleted.\n");
}

void bookMenu(Library *lib) {
    int choice;
    do {
        printf("\n--- Books ---\n");
        printf("1. Add\n2. List\n3. Search\n4. Update\n5. Delete\n0. Back\n");
        choice = readInt("Choice: ", 0, 5);
        switch (choice) {
            case 1: addBook(lib);     break;
            case 2: listBooks(lib);   break;
            case 3: searchBooks(lib); break;
            case 4: updateBook(lib);  break;
            case 5: deleteBook(lib);  break;
        }
    } while (choice != 0);
}
