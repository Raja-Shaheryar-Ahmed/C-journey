/*
 * Q84 (Debugging, L2)
 * This code should print the sum of every row of a 3x4 matrix. Find and fix all
 * errors:
 *
 *     int m[3][4], i, j, sum;
 *     for (i = 0; i < 4; i++)
 *         for (j = 0; j < 3; j++)
 *             scanf("%d", &m[i][j]);
 *     for (i = 0; i < 3; i++) {
 *         for (j = 0; j < 4; j++)
 *             sum += m[i][j];
 *         printf("%d\n", sum);
 *     }
 */
#include<stdio.h>

/*
 * Errors found:
 *  1. The input loops have their limits swapped. A 3x4 matrix has 3 rows and 4
 *     columns, so i must go to 3 and j to 4. The original reads m[3] (a fourth
 *     row), which does not exist, and writes outside the array.
 *  2. sum is never initialized, so it starts with a garbage value.
 *  3. sum is not reset to 0 for each row, so every printed value would also
 *     include the previous rows.
 */
int main() {
    int m[3][4], i, j, sum;

    printf("Enter the 12 elements of the 3x4 matrix, row by row:\n");
    for (i = 0; i < 3; i++)          // fix 1: 3 rows
        for (j = 0; j < 4; j++)      // fix 1: 4 columns
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }

    for (i = 0; i < 3; i++) {
        sum = 0;                     // fixes 2 and 3
        for (j = 0; j < 4; j++)
            sum += m[i][j];
        printf("Row %d sum: %d\n", i, sum);
    }
    return 0;
}
