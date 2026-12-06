/*
 * Q72 (Row and column access, L1)
 * Read a matrix and a row number, then print only that row. Then read a column
 * number and print only that column. Validate both indices.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j, rowNo, colNo;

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

    printf("Enter a row number (0-%d): ", r - 1);
    if (scanf("%d", &rowNo) != 1 || rowNo < 0 || rowNo >= r) {
        printf("Invalid row number.\n");
        return 1;
    }
    printf("Row %d: ", rowNo);
    for (j = 0; j < c; j++)
        printf("%d ", m[rowNo][j]);
    printf("\n");

    printf("Enter a column number (0-%d): ", c - 1);
    if (scanf("%d", &colNo) != 1 || colNo < 0 || colNo >= c) {
        printf("Invalid column number.\n");
        return 1;
    }
    printf("Column %d:\n", colNo);
    for (i = 0; i < r; i++)
        printf("%d\n", m[i][colNo]);
    return 0;
}
