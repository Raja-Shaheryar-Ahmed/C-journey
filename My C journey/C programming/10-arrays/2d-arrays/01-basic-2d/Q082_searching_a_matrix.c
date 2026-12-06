/*
 * Q82 (Searching a matrix, L2)
 * Search for a value in a matrix and print the row and column of every
 * occurrence, or Not found.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j, key, found = 0;

    printf("Enter number of rows and columns (1-10 each): ");
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Invalid dimensions.\n");
        return 1;
    }
    printf("Enter %d elements, row by row:\n", r * c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
    printf("Enter the value to search: ");
    if (scanf("%d", &key) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            if (m[i][j] == key) {
                printf("Found at row %d, column %d\n", i, j);
                found = 1;           // no break: we want every occurrence
            }
    if (!found)
        printf("Not found\n");
    return 0;
}
