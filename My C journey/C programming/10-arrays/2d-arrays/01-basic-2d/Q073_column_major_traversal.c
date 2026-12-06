/*
 * Q73 (Column-major traversal, L2)
 * Display the elements of a matrix column by column (top to bottom within each
 * column) on a single line.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j;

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

    printf("Column-major order: ");
    for (j = 0; j < c; j++)          // outer loop over columns
        for (i = 0; i < r; i++)      // inner loop walks down the column
            printf("%d ", m[i][j]);
    printf("\n");
    return 0;
}
