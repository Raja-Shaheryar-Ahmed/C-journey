#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <errno.h>
#include "library.h"

/* Reads one line. Exits cleanly if input ends. */
static void readLine(char *out, int size) {
    if (fgets(out, size, stdin) == NULL) {
        printf("\nInput closed. Exiting.\n");
        exit(0);
    }
    size_t len = strlen(out);
    if (len > 0 && out[len - 1] == '\n') {
        out[len - 1] = '\0';
    } else {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) { }   /* drop the extra characters */
    }
}

void readText(const char *prompt, char *out, int size) {
    do {
        printf("%s", prompt);
        readLine(out, size);
        if (out[0] == '\0') {
            printf("This cannot be empty.\n");
        }
    } while (out[0] == '\0');
}

int readInt(const char *prompt, int min, int max) {
    char line[64];
    char *end;
    long value;

    while (1) {
        printf("%s", prompt);
        readLine(line, sizeof line);
        errno = 0;
        value = strtol(line, &end, 10);
        if (end != line && *end == '\0' && errno == 0 && value >= min && value <= max) {
            return (int)value;
        }
        printf("Enter a whole number from %d to %d.\n", min, max);
    }
}

static int isLeap(int y) {
    return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
}

static int daysInMonth(int m, int y) {
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    return (m == 2 && isLeap(y)) ? 29 : days[m - 1];
}

Date readDate(const char *prompt) {
    char line[64], extra;
    Date d;

    while (1) {
        printf("%s (dd mm yyyy): ", prompt);
        readLine(line, sizeof line);
        if (sscanf(line, "%d %d %d %c", &d.day, &d.month, &d.year, &extra) == 3 &&
            d.year >= 1900 && d.year <= 2100 &&
            d.month >= 1 && d.month <= 12 &&
            d.day >= 1 && d.day <= daysInMonth(d.month, d.year)) {
            return d;
        }
        printf("Invalid date.\n");
    }
}

/* Days since 1 January 1900, so two dates can be subtracted. */
long dayNumber(Date d) {
    long total = 0;
    for (int y = 1900; y < d.year; y++) {
        total += isLeap(y) ? 366 : 365;
    }
    for (int m = 1; m < d.month; m++) {
        total += daysInMonth(m, d.year);
    }
    return total + d.day - 1;
}

int containsIgnoreCase(const char *text, const char *part) {
    for (; *text != '\0'; text++) {
        int i = 0;
        while (part[i] != '\0' &&
               tolower((unsigned char)text[i]) == tolower((unsigned char)part[i])) {
            i++;
        }
        if (part[i] == '\0') {
            return 1;
        }
    }
    return 0;
}
