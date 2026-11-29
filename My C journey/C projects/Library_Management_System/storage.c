#include <stdio.h>
#include <errno.h>
#include "library.h"

#define TEMP_FILE "library.tmp"

/* Returns 1 on success or when there is no data yet, 0 if the file cannot be used. */
int loadLibrary(Library *lib) {
    FILE *fp = fopen(DATA_FILE, "rb");
    if (fp == NULL) {
        if (errno != ENOENT) {
            return 0;
        }
        lib->nextBookId = 1;
        lib->nextMemberId = 1;
        return 1;
    }

    size_t got = fread(lib, sizeof *lib, 1, fp);
    fclose(fp);

    return got == 1 &&
           lib->bookCount >= 0 && lib->bookCount <= MAX_BOOKS &&
           lib->memberCount >= 0 && lib->memberCount <= MAX_MEMBERS &&
           lib->loanCount >= 0 && lib->loanCount <= MAX_LOANS;
}

/* Writes to a temporary file first, so a failed write does not damage old data. */
void saveLibrary(const Library *lib) {
    FILE *fp = fopen(TEMP_FILE, "wb");
    if (fp == NULL) {
        printf("Warning: could not save data.\n");
        return;
    }

    int ok = fwrite(lib, sizeof *lib, 1, fp) == 1;
    if (fclose(fp) != 0) {
        ok = 0;
    }
    if (ok) {
        remove(DATA_FILE);   /* Windows cannot rename over an existing file */
        ok = rename(TEMP_FILE, DATA_FILE) == 0;
    }
    if (!ok) {
        printf("Warning: could not save data.\n");
    }
}
