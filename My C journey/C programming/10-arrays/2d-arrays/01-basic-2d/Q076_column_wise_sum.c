/*
 * Q76 (Column-wise sum, L2)
 * Print the sum of every column of a matrix.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j, sum;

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

    for (j = 0; j < c; j++) {
        sum = 0;                     // reset for every column
        for (i = 0; i < r; i++)
            sum += m[i][j];
        printf("Column %d sum: %d\n", j, sum);
    }
    return 0;
}
