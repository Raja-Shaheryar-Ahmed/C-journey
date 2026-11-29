#include <stdio.h>
#include "library.h"

int main(void) {
    static Library lib;   /* static: too big to keep safely on the stack */
    int choice;

    if (!loadLibrary(&lib)) {
        printf("Could not read %s. It may be damaged, so it was left untouched.\n", DATA_FILE);
        return 1;
    }

    do {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Books\n2. Members\n3. Issue a book\n4. Return a book\n5. Reports\n0. Exit\n");
        choice = readInt("Choice: ", 0, 5);

        switch (choice) {
            case 1: bookMenu(&lib);   break;
            case 2: memberMenu(&lib); break;
            case 3: issueBook(&lib);  break;
            case 4: returnBook(&lib); break;
            case 5: reportMenu(&lib); break;
            case 0: printf("Goodbye!\n"); break;
        }
    } while (choice != 0);

    return 0;
}
